#include <stdio.h>
#include <stdlib.h>

#define EMPTY -1


typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

typedef struct BinaryTree {
    Node *root;
} BinaryTree;


// Khởi tạo cây rỗng
void initTree(BinaryTree *tree) {
    tree->root = NULL;
}

// Tạo một nút mới
Node *createNode(int value) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Loi: Khong du bo nho de cap phat!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Kiểm tra cây có rỗng không (1 = rỗng, 0 = không)
int isEmpty(const BinaryTree *tree) {
    return tree->root == NULL;
}


// Hàm đệ quy dựng cây con từ mảng arr có n phần tử tại chỉ số index
Node *buildFromArrayHelper(const int arr[], int n, int index) {
    if (index >= n || arr[index] == EMPTY) {
        return NULL;
    }

    Node *node = createNode(arr[index]);
    node->left = buildFromArrayHelper(arr, n, 2 * index + 1);
    node->right = buildFromArrayHelper(arr, n, 2 * index + 2);
    return node;
}

// Chuyển toàn bộ mảng sang cây nhị phân
void buildTreeFromArray(BinaryTree *tree, const int arr[], int n) {
    tree->root = buildFromArrayHelper(arr, n, 0);
}


// Duyệt trước: Gốc -> Trái -> Phải (NLR)
void preorderHelper(const Node *node) {
    if (node == NULL) return;
    printf("%d ", node->data);
    preorderHelper(node->left);
    preorderHelper(node->right);
}

void preorder(const BinaryTree *tree) {
    if (isEmpty(tree)) {
        printf("[ RONG ]\n");
        return;
    }
    preorderHelper(tree->root);
    printf("\n");
}

// Duyệt giữa: Trái -> Gốc -> Phải (LNR)
void inorderHelper(const Node *node) {
    if (node == NULL) return;
    inorderHelper(node->left);
    printf("%d ", node->data);
    inorderHelper(node->right);
}

void inorder(const BinaryTree *tree) {
    if (isEmpty(tree)) {
        printf("[ RONG ]\n");
        return;
    }
    inorderHelper(tree->root);
    printf("\n");
}

// Duyệt sau: Trái -> Phải -> Gốc (LRN)
void postorderHelper(const Node *node) {
    if (node == NULL) return;
    postorderHelper(node->left);
    postorderHelper(node->right);
    printf("%d ", node->data);
}

void postorder(const BinaryTree *tree) {
    if (isEmpty(tree)) {
        printf("[ RONG ]\n");
        return;
    }
    postorderHelper(tree->root);
    printf("\n");
}


// Đếm tổng số nút trên cây
int countNodes(const Node *node) {
    if (node == NULL) return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

// Đếm số nút lá (nút không có con trái lẫn con phải)
int countLeaves(const Node *node) {
    if (node == NULL) return 0;
    if (node->left == NULL && node->right == NULL) return 1;
    return countLeaves(node->left) + countLeaves(node->right);
}

// Tính chiều cao của cây (cây rỗng = 0, cây 1 nút = 1)
int getHeight(const Node *node) {
    if (node == NULL) return 0;
    int leftH = getHeight(node->left);
    int rightH = getHeight(node->right);
    return (leftH > rightH ? leftH : rightH) + 1;
}

// Tìm kiếm giá trị key trên cây (trả về con trỏ tới Node, NULL nếu không thấy)
Node *searchNode(Node *node, int key) {
    if (node == NULL) return NULL;
    if (node->data == key) return node;

    Node *foundLeft = searchNode(node->left, key);
    if (foundLeft != NULL) return foundLeft;

    return searchNode(node->right, key);
}

// In cấu trúc cây theo dạng xoay ngang (nhìn từ trái sang phải)
void displayTreeHelper(const Node *node, int level) {
    if (node == NULL) return;
    displayTreeHelper(node->right, level + 1);
    for (int i = 0; i < level; i++) {
        printf("    ");
    }
    printf("%d\n", node->data);
    displayTreeHelper(node->left, level + 1);
}

void displayTree(const BinaryTree *tree) {
    if (isEmpty(tree)) {
        printf("Cay nhi phan: [ RONG ]\n");
        return;
    }
    displayTreeHelper(tree->root, 0);
}

// Giải phóng toàn bộ bộ nhớ (duyệt sau LRN để xóa con trước khi xóa cha)
void freeNodes(Node *node) {
    if (node == NULL) return;
    freeNodes(node->left);
    freeNodes(node->right);
    free(node);
}

void freeTree(BinaryTree *tree) {
    freeNodes(tree->root);
    tree->root = NULL;
}


int main(void) {
    BinaryTree tree;
    initTree(&tree);

    printf("1. Khoi tao cay:\n");
    displayTree(&tree);

    // Mảng minh họa tạo ra cây:
    //          1
    //        /   \
    //       2     3
    //      / \     \
    //     4   5     6
    int arr[] = {1, 2, 3, 4, 5, EMPTY, 6};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));

    printf("\n2. Chuyen mang sang cay nhi phan:\n");
    printf("Mang dau vao: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n(Quy uoc: %d la nut rong NULL)\n", EMPTY);

    buildTreeFromArray(&tree, arr, n);

    printf("\nCau truc cay (in xoay ngang):\n");
    displayTree(&tree);

    printf("\n3. Cac phep duyet cay:\n");
    printf("- Duyet truoc (Preorder  - NLR): ");
    preorder(&tree);
    printf("- Duyet giua  (Inorder   - LNR): ");
    inorder(&tree);
    printf("- Duyet sau   (Postorder - LRN): ");
    postorder(&tree);

    printf("\n4. Thong tin phu:\n");
    printf("- Tong so nut : %d\n", countNodes(tree.root));
    printf("- So nut la   : %d\n", countLeaves(tree.root));
    printf("- Chieu cao   : %d\n", getHeight(tree.root));

    printf("\n5. Tim kiem gia tri:\n");
    int keys[] = {5, 9};
    for (int i = 0; i < 2; i++) {
        Node *res = searchNode(tree.root, keys[i]);
        if (res != NULL) {
            printf("- Tim thay gia tri %d trong cay.\n", res->data);
        } else {
            printf("- Khong tim thay gia tri %d.\n", keys[i]);
        }
    }

    printf("\n6. Giai phong bo nho:\n");
    freeTree(&tree);
    displayTree(&tree);

    return 0;
}