#include <stdio.h>
#include <stdlib.h>


typedef struct Stack {
    int *data;      // Mảng lưu các phần tử
    int top;        // Chỉ số đỉnh (-1 nghĩa là rỗng)
    int capacity;   // Sức chứa tối đa của ngăn xếp
} Stack;


// Khởi tạo ngăn xếp rỗng với sức chứa capacity
void initStack(Stack *s, int capacity) {
    if (capacity <= 0) {
        printf("Loi: Suc chua phai lon hon 0!\n");
        exit(1);
    }
    s->data = (int *)malloc((size_t)capacity * sizeof(int));
    if (s->data == NULL) {
        printf("Loi: Khong du bo nho de cap phat!\n");
        exit(1);
    }
    s->top = -1;
    s->capacity = capacity;
}

// Kiểm tra ngăn xếp có rỗng không (1 = rỗng, 0 = không)
int isEmpty(const Stack *s) {
    return s->top == -1;
}

// Kiểm tra ngăn xếp có đầy không (1 = đầy, 0 = không)
int isFull(const Stack *s) {
    return s->top == s->capacity - 1;
}

// Lấy số lượng phần tử hiện tại trong ngăn xếp
int getSize(const Stack *s) {
    return s->top + 1;
}

// Duyệt và hiển thị ngăn xếp (từ đỉnh xuống đáy)
void displayStack(const Stack *s) {
    if (isEmpty(s)) {
        printf("Stack: [ RONG ] (size = 0/%d)\n", s->capacity);
        return;
    }

    printf("Stack (TOP -> BOTTOM): ");
    for (int i = s->top; i >= 0; i--) {
        printf("[%d] ", s->data[i]);
    }
    printf("(size = %d/%d)\n", getSize(s), s->capacity);
}


// Đẩy một phần tử vào đỉnh ngăn xếp (trả về 1 nếu thành công, 0 nếu tràn)
int push(Stack *s, int value) {
    if (isFull(s)) {
        printf("Loi (Stack Overflow): Ngan xep day, khong the push %d!\n", value);
        return 0;
    }
    s->data[++(s->top)] = value;
    return 1;
}

// Lấy và xóa phần tử ở đỉnh ngăn xếp
// Giá trị lấy ra được ghi vào *outValue; trả về 1 nếu thành công, 0 nếu rỗng
int pop(Stack *s, int *outValue) {
    if (isEmpty(s)) {
        printf("Loi (Stack Underflow): Ngan xep rong, khong the pop!\n");
        return 0;
    }
    int popped = s->data[(s->top)--];
    if (outValue != NULL) {
        *outValue = popped;
    }
    return 1;
}

// Xem giá trị ở đỉnh ngăn xếp nhưng không xóa
int peek(const Stack *s, int *outValue) {
    if (isEmpty(s)) {
        printf("Loi: Ngan xep rong, khong co phan tu dinh!\n");
        return 0;
    }
    if (outValue != NULL) {
        *outValue = s->data[s->top];
    }
    return 1;
}

// Tìm khoảng cách từ đỉnh xuống phần tử đầu tiên có giá trị bằng key
// (0 là ngay tại đỉnh, trả về -1 nếu không tìm thấy)
int search(const Stack *s, int key) {
    for (int i = s->top; i >= 0; i--) {
        if (s->data[i] == key) {
            return s->top - i;
        }
    }
    return -1;
}

// Cập nhật giá trị phần tử ở đỉnh ngăn xếp
int updateTop(Stack *s, int newValue) {
    if (isEmpty(s)) {
        printf("Loi: Ngan xep rong, khong the cap nhat dinh!\n");
        return 0;
    }
    s->data[s->top] = newValue;
    return 1;
}

// Xóa toàn bộ phần tử (giữ nguyên vùng nhớ để dùng tiếp)
void clearStack(Stack *s) {
    s->top = -1;
}

// Giải phóng bộ nhớ đã cấp phát
void freeStack(Stack *s) {
    free(s->data);
    s->data = NULL;
    s->top = -1;
    s->capacity = 0;
}

int main(void) {
    Stack s;
    int value = 0;

    printf("1. Khoi tao Stack (capacity = 4):\n");
    initStack(&s, 4);
    displayStack(&s);

    printf("\n2. Push lan luot 10, 20, 30, 40:\n");
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);
    push(&s, 40);
    displayStack(&s);

    printf("\n3. Kiem tra Stack Overflow (thu push 50):\n");
    push(&s, 50);

    printf("\n4. Peek phan tu dinh:\n");
    if (peek(&s, &value)) {
        printf("Phan tu o dinh hien tai: %d\n", value);
    }

    printf("\n5. Tim kiem phan tu (khoang cach tinh tu dinh = 0):\n");
    printf("- Tim 40: khoang cach = %d\n", search(&s, 40));
    printf("- Tim 20: khoang cach = %d\n", search(&s, 20));
    printf("- Tim 99: khoang cach = %d\n", search(&s, 99));

    printf("\n6. Cap nhat phan tu dinh thanh 99:\n");
    updateTop(&s, 99);
    displayStack(&s);

    printf("\n7. Pop 2 phan tu:\n");
    if (pop(&s, &value)) printf("Da pop: %d\n", value);
    if (pop(&s, &value)) printf("Da pop: %d\n", value);
    displayStack(&s);

    printf("\n8. Xoa sach Stack va kiem tra Stack Underflow:\n");
    clearStack(&s);
    displayStack(&s);
    pop(&s, &value);

    printf("\n9. Giai phong bo nho:\n");
    freeStack(&s);
    printf("Da giai phong bo nho (capacity = %d).\n", s.capacity);

    return 0;
}