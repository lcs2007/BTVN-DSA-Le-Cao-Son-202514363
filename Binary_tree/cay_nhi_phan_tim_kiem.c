#include <stdio.h>
#include <stdlib.h>


typedef struct Node {
    int data;
    struct Node *left;
    struct Node *right;
} Node;

typedef struct BST {
    Node *root;
} BST;


// Khởi tạo cây BST rỗng
void initBST(BST *tree) {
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
int isEmpty(const BST *tree) {
    return tree->root == NULL;
}

// Tìm nút có giá trị nhỏ nhất trong cây con (đi hết về bên trái)
Node *findMinNode(Node *node) {
    if (node == NULL) return NULL;
    while (node->left != NULL) {
        node = node->left;
    }
    return node;
}

// Tìm nút có giá trị lớn nhất trong cây con (đi hết về bên phải)
Node *findMaxNode(Node *node) {
    if (node == NULL) return NULL;
    while (node->right != NULL) {
        node = node->right;
    }
    return node;
}


// Tìm kiếm khóa key theo tính chất BST (O(h))
Node *searchNode(Node *node, int key) {
    if (node == NULL || node->data == key) {
        return node;
    }
    if (key < node->data) {
        return searchNode(node->left, key);
    }
    return searchNode(node->right, key);
}

// Hàm đệ quy thêm phần tử mới vào BST (bỏ qua nếu trùng khóa)
Node *insertHelper(Node *node, int value, int *inserted) {
    if (node == NULL) {
        *inserted = 1;
        return createNode(value);
    }
    if (value < node->data) {
        node->left = insertHelper(node->left, value, inserted);
    } else if (value > node->data) {
        node->right = insertHelper(node->right, value, inserted);
    } else {
        // Trùng giá trị: không chèn thêm
        *inserted = 0;
    }
    return node;
}

// Thêm một phần tử vào BST (trả về 1 nếu thêm mới thành công, 0 nếu trùng)
int insertBST(BST *tree, int value) {
    int inserted = 0;
    tree->root = insertHelper(tree->root, value, &inserted);
    if (!inserted) {
        printf("Thong bao: Gia tri %d da ton tai trong BST, bo qua.\n", value);
    }
    return inserted;
}

// Chuyển mảng sang BST bằng cách chèn tuần tự từng phần tử
void buildBSTFromArray(BST *tree, const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        insertBST(tree, arr[i]);
    }
}

// Hàm đệ quy xóa phần tử có giá trị key khỏi BST (đủ 3 trường hợp)
Node *deleteHelper(Node *node, int key, int *deleted) {
    if (node == NULL) {
        *deleted = 0;
        return NULL;
    }

    if (key < node->data) {
        node->left = deleteHelper(node->left, key, deleted);
    } else if (key > node->data) {
        node->right = deleteHelper(node->right, key, deleted);
    } else {
        // Đã tìm thấy nút cần xóa
        *deleted = 1;

        // Trường hợp 1 & 2: nút lá hoặc nút chỉ có 1 con
        if (node->left == NULL) {
            Node *rightChild = node->right;
            free(node);
            return rightChild;
        }
        if (node->right == NULL) {
            Node *leftChild = node->left;
            free(node);
            return leftChild;
        }

        // Trường hợp 3: nút có đủ 2 con
        // Chọn phần tử thế mạng là nút nhỏ nhất bên cây con phải (Inorder Successor)
        Node *successor = findMinNode(node->right);
        node->data = successor->data;
        node->right = deleteHelper(node->right, successor->data, deleted);
    }
    return node;
}

// Xóa phần tử khỏi BST (trả về 1 nếu xóa thành công, 0 nếu không thấy)
int deleteBST(BST *tree, int key) {
    int deleted = 0;
    tree->root = deleteHelper(tree->root, key, &deleted);
    if (!deleted) {
        printf("Thong bao: Khong tim thay gia tri %d de xoa.\n", key);
    }
    return deleted;
}


// Duyệt trước: Gốc -> Trái -> Phải (NLR)
void preorderHelper(const Node *node) {
    if (node == NULL) return;
    printf("%d ", node->data);
    preorderHelper(node->left);
    preorderHelper(node->right);
}

void preorder(const BST *tree) {
    if (isEmpty(tree)) {
        printf("[ RONG ]\n");
        return;
    }
    preorderHelper(tree->root);
    printf("\n");
}

// Duyệt giữa: Trái -> Gốc -> Phải (LNR) -> luôn tăng dần với BST
void inorderHelper(const Node *node) {
    if (node == NULL) return;
    inorderHelper(node->left);
    printf("%d ", node->data);
    inorderHelper(node->right);
}

void inorder(const BST *tree) {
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

void postorder(const BST *tree) {
    if (isEmpty(tree)) {
        printf("[ RONG ]\n");
        return;
    }
    postorderHelper(tree->root);
    printf("\n");
}

// Đếm tổng số nút
int countNodes(const Node *node) {
    if (node == NULL) return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

// Đếm số nút lá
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

void displayBST(const BST *tree) {
    if (isEmpty(tree)) {
        printf("BST: [ RONG ]\n");
        return;
    }
    displayTreeHelper(tree->root, 0);
}

// Giải phóng toàn bộ bộ nhớ (duyệt sau LRN)
void freeNodes(Node *node) {
    if (node == NULL) return;
    freeNodes(node->left);
    freeNodes(node->right);
    free(node);
}

void freeBST(BST *tree) {
    freeNodes(tree->root);
    tree->root = NULL;
}

int main(void) {
    BST tree;
    initBST(&tree);

    printf("1. Khoi tao BST:\n");
    displayBST(&tree);

    int arr[] = {50, 30, 70, 20, 40, 60, 80};
    int n = (int)(sizeof(arr) / sizeof(arr[0]));

    printf("\n2. Chuyen mang sang BST:\n");
    buildBSTFromArray(&tree, arr, n);
    displayBST(&tree);

    printf("\n3. Cac phep duyet cay:\n");
    printf("- Duyet truoc (Preorder  - NLR): ");
    preorder(&tree);
    printf("- Duyet giua  (Inorder   - LNR): ");
    inorder(&tree);
    printf("- Duyet sau   (Postorder - LRN): ");
    postorder(&tree);

    printf("\n4. Thong tin phu & tim Min/Max:\n");
    printf("- Tong so nut : %d\n", countNodes(tree.root));
    printf("- So nut la   : %d\n", countLeaves(tree.root));
    printf("- Chieu cao   : %d\n", getHeight(tree.root));
    Node *minN = findMinNode(tree.root);
    Node *maxN = findMaxNode(tree.root);
    if (minN != NULL) printf("- Gia tri nho nhat: %d\n", minN->data);
    if (maxN != NULL) printf("- Gia tri lon nhat: %d\n", maxN->data);

    printf("\n5. Tim kiem theo tinh chat BST:\n");
    int keys[] = {60, 99};
    for (int i = 0; i < 2; i++) {
        Node *found = searchNode(tree.root, keys[i]);
        if (found != NULL) {
            printf("- Tim thay %d trong BST.\n", found->data);
        } else {
            printf("- Khong tim thay %d trong BST.\n", keys[i]);
        }
    }

    printf("\n6. Them phan tu (them 25 va thu them trung 40):\n");
    insertBST(&tree, 25);
    insertBST(&tree, 40);
    displayBST(&tree);
    printf("Inorder sau khi them: ");
    inorder(&tree);

    printf("\n7. Xoa phan tu (du 3 truong hop):\n");
    printf("- Xoa nut la (40):\n");
    deleteBST(&tree, 40);
    printf("- Xoa nut co 1 con (20):\n");
    deleteBST(&tree, 20);
    printf("- Xoa nut co 2 con / nut goc (50):\n");
    deleteBST(&tree, 50);
    displayBST(&tree);
    printf("Inorder sau khi xoa: ");
    inorder(&tree);

    printf("\n8. Giai phong bo nho:\n");
    freeBST(&tree);
    displayBST(&tree);

    return 0;
}