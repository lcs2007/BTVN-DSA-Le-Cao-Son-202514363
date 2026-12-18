#include <stdio.h>
#include <stdlib.h>

// Cấu trúc của một nút (Node)
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Cấu trúc quản lý danh sách liên kết đơn
typedef struct LinkedList {
    Node *head;
    int size;
} LinkedList;


// Khởi tạo danh sách rỗng
void initList(LinkedList *list) {
    list->head = NULL;
    list->size = 0;
}

// Tạo một nút mới
Node *createNode(int value) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Loi: Khong du bo nho de cap phat!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Kiểm tra danh sách có rỗng không (trả về 1 nếu rỗng, 0 nếu không)
int isEmpty(const LinkedList *list) {
    return list->head == NULL;
}

// Lấy số lượng phần tử hiện tại
int getSize(const LinkedList *list) {
    return list->size;
}

// Duyệt và hiển thị toàn bộ danh sách
void displayList(const LinkedList *list) {
    if (isEmpty(list)) {
        printf("Danh sach: [ RONG ] (size = 0)\n");
        return;
    }

    Node *curr = list->head;
    printf("Danh sach: ");
    while (curr != NULL) {
        printf("[%d] -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL (size = %d)\n", list->size);
}

// Thêm vào đầu danh sách
void insertHead(LinkedList *list, int value) {
    Node *newNode = createNode(value);
    newNode->next = list->head;
    list->head = newNode;
    list->size++;
}

// Thêm vào cuối danh sách
void insertTail(LinkedList *list, int value) {
    Node *newNode = createNode(value);
    if (isEmpty(list)) {
        list->head = newNode;
    } else {
        Node *curr = list->head;
        while (curr->next != NULL) {
            curr = curr->next;
        }
        curr->next = newNode;
    }
    list->size++;
}

// Thêm vào vị trí bất kỳ pos (0 <= pos <= size)
// Trả về 1 nếu thành công, 0 nếu vị trí không hợp lệ
int insertAt(LinkedList *list, int pos, int value) {
    if (pos < 0 || pos > list->size) {
        printf("Loi: Vi tri chen %d khong hop le (0 <= pos <= %d)!\n", pos, list->size);
        return 0;
    }
    if (pos == 0) {
        insertHead(list, value);
        return 1;
    }
    if (pos == list->size) {
        insertTail(list, value);
        return 1;
    }

    Node *newNode = createNode(value);
    Node *prev = list->head;
    for (int i = 0; i < pos - 1; i++) {
        prev = prev->next;
    }
    newNode->next = prev->next;
    prev->next = newNode;
    list->size++;
    return 1;
}


// Xóa ở đầu danh sách (trả về 1 nếu thành công, 0 nếu rỗng)
int deleteHead(LinkedList *list) {
    if (isEmpty(list)) {
        printf("Loi: Danh sach rong, khong the xoa dau!\n");
        return 0;
    }
    Node *temp = list->head;
    list->head = list->head->next;
    free(temp);
    list->size--;
    return 1;
}

// Xóa ở cuối danh sách
int deleteTail(LinkedList *list) {
    if (isEmpty(list)) {
        printf("Loi: Danh sach rong, khong the xoa cuoi!\n");
        return 0;
    }
    if (list->head->next == NULL) {
        free(list->head);
        list->head = NULL;
    } else {
        Node *prev = list->head;
        while (prev->next->next != NULL) {
            prev = prev->next;
        }
        free(prev->next);
        prev->next = NULL;
    }
    list->size--;
    return 1;
}

// Xóa tại vị trí bất kỳ pos (0 <= pos < size)
int deleteAt(LinkedList *list, int pos) {
    if (pos < 0 || pos >= list->size) {
        printf("Loi: Vi tri xoa %d khong hop le (0 <= pos < %d)!\n", pos, list->size);
        return 0;
    }
    if (pos == 0) {
        return deleteHead(list);
    }
    if (pos == list->size - 1) {
        return deleteTail(list);
    }

    Node *prev = list->head;
    for (int i = 0; i < pos - 1; i++) {
        prev = prev->next;
    }
    Node *target = prev->next;
    prev->next = target->next;
    free(target);
    list->size--;
    return 1;
}

// Xóa phần tử đầu tiên có giá trị bằng targetValue
int deleteByValue(LinkedList *list, int targetValue) {
    if (isEmpty(list)) {
        printf("Loi: Danh sach rong, khong the xoa gia tri %d!\n", targetValue);
        return 0;
    }
    if (list->head->data == targetValue) {
        return deleteHead(list);
    }

    Node *prev = list->head;
    while (prev->next != NULL && prev->next->data != targetValue) {
        prev = prev->next;
    }
    if (prev->next == NULL) {
        printf("Khong tim thay gia tri %d de xoa!\n", targetValue);
        return 0;
    }

    Node *target = prev->next;
    prev->next = target->next;
    free(target);
    list->size--;
    return 1;
}

// Tìm kiếm vị trí đầu tiên có giá trị bằng key (trả về -1 nếu không thấy)
int searchByValue(const LinkedList *list, int key) {
    Node *curr = list->head;
    int index = 0;
    while (curr != NULL) {
        if (curr->data == key) {
            return index;
        }
        curr = curr->next;
        index++;
    }
    return -1;
}

// Cập nhật giá trị tại vị trí pos
int updateAt(LinkedList *list, int pos, int newValue) {
    if (pos < 0 || pos >= list->size) {
        printf("Loi: Vi tri cap nhat %d khong hop le (0 <= pos < %d)!\n", pos, list->size);
        return 0;
    }
    Node *curr = list->head;
    for (int i = 0; i < pos; i++) {
        curr = curr->next;
    }
    curr->data = newValue;
    return 1;
}

// Cập nhật phần tử đầu tiên có giá trị oldValue thành newValue
int updateByValue(LinkedList *list, int oldValue, int newValue) {
    Node *curr = list->head;
    while (curr != NULL) {
        if (curr->data == oldValue) {
            curr->data = newValue;
            return 1;
        }
        curr = curr->next;
    }
    printf("Khong tim thay gia tri %d de cap nhat!\n", oldValue);
    return 0;
}

// Giải phóng toàn bộ bộ nhớ đã cấp phát cho danh sách
void freeList(LinkedList *list) {
    Node *curr = list->head;
    while (curr != NULL) {
        Node *nextNode = curr->next;
        free(curr);
        curr = nextNode;
    }
    list->head = NULL;
    list->size = 0;
}


int main(void) {
    LinkedList list;
    initList(&list);

    printf("1. Khoi tao danh sach:\n");
    displayList(&list);

    printf("\n2. Them dau (20, 10) va them cuoi (30, 40):\n");
    insertHead(&list, 20);
    insertHead(&list, 10);
    insertTail(&list, 30);
    insertTail(&list, 40);
    displayList(&list);

    printf("\n3. Them vi tri bat ky (chen 25 vao pos = 2):\n");
    insertAt(&list, 2, 25);
    displayList(&list);

    printf("\n4. Tim kiem phan tu:\n");
    int key = 25;
    int foundPos = searchByValue(&list, key);
    if (foundPos != -1) {
        printf("Tim thay gia tri %d tai vi tri %d.\n", key, foundPos);
    } else {
        printf("Khong tim thay gia tri %d.\n", key);
    }
    printf("Tim kiem gia tri 99: ket qua = %d\n", searchByValue(&list, 99));

    printf("\n5. Cap nhat gia tri:\n");
    printf("- Cap nhat tai pos = 2 thanh 99:\n");
    updateAt(&list, 2, 99);
    displayList(&list);
    printf("- Cap nhat gia tri 30 thanh 35:\n");
    updateByValue(&list, 30, 35);
    displayList(&list);

    printf("\n6. Xoa phan tu:\n");
    printf("- Xoa dau:\n");
    deleteHead(&list);
    displayList(&list);

    printf("- Xoa cuoi:\n");
    deleteTail(&list);
    displayList(&list);

    printf("- Xoa tai pos = 1:\n");
    deleteAt(&list, 1);
    displayList(&list);

    printf("- Xoa theo gia tri (35):\n");
    deleteByValue(&list, 35);
    displayList(&list);

    printf("\n7. Kiem tra xu ly loi bien (xoa pos = 5):\n");
    deleteAt(&list, 5);

    printf("\n8. Giai phong bo nho:\n");
    freeList(&list);
    displayList(&list);

    return 0;
}