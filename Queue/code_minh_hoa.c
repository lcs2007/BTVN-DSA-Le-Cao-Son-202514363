#include <stdio.h>
#include <stdlib.h>


typedef struct Queue {
    int *data;      // Mảng vòng lưu các phần tử
    int front;      // Chỉ số phần tử đầu hàng đợi
    int rear;       // Chỉ số phần tử cuối hàng đợi
    int size;       // Số lượng phần tử hiện tại
    int capacity;   // Sức chứa tối đa của hàng đợi
} Queue;


// Khởi tạo hàng đợi rỗng với sức chứa capacity
void initQueue(Queue *q, int capacity) {
    if (capacity <= 0) {
        printf("Loi: Suc chua phai lon hon 0!\n");
        exit(1);
    }
    q->data = (int *)malloc((size_t)capacity * sizeof(int));
    if (q->data == NULL) {
        printf("Loi: Khong du bo nho de cap phat!\n");
        exit(1);
    }
    q->front = 0;
    q->rear = -1;
    q->size = 0;
    q->capacity = capacity;
}

// Kiểm tra hàng đợi có rỗng không (1 = rỗng, 0 = không)
int isEmpty(const Queue *q) {
    return q->size == 0;
}

// Kiểm tra hàng đợi có đầy không (1 = đầy, 0 = không)
int isFull(const Queue *q) {
    return q->size == q->capacity;
}

// Lấy số lượng phần tử hiện tại
int getSize(const Queue *q) {
    return q->size;
}

// Duyệt và hiển thị hàng đợi (từ đầu đến cuối)
void displayQueue(const Queue *q) {
    if (isEmpty(q)) {
        printf("Queue: [ RONG ] (size = 0/%d)\n", q->capacity);
        return;
    }

    printf("Queue (FRONT -> REAR): ");
    for (int i = 0; i < q->size; i++) {
        int idx = (q->front + i) % q->capacity;
        printf("[%d] ", q->data[idx]);
    }
    printf("(size = %d/%d, front = %d, rear = %d)\n",
           q->size, q->capacity, q->front, q->rear);
}


// Thêm một phần tử vào cuối hàng đợi (trả về 1 nếu thành công, 0 nếu đầy)
int enqueue(Queue *q, int value) {
    if (isFull(q)) {
        printf("Loi (Queue Overflow): Hang doi day, khong the enqueue %d!\n", value);
        return 0;
    }
    q->rear = (q->rear + 1) % q->capacity;
    q->data[q->rear] = value;
    q->size++;
    return 1;
}

// Lấy và xóa phần tử ở đầu hàng đợi
// Giá trị lấy ra được ghi vào *outValue; trả về 1 nếu thành công, 0 nếu rỗng
int dequeue(Queue *q, int *outValue) {
    if (isEmpty(q)) {
        printf("Loi (Queue Underflow): Hang doi rong, khong the dequeue!\n");
        return 0;
    }
    int removed = q->data[q->front];
    q->front = (q->front + 1) % q->capacity;
    q->size--;
    if (outValue != NULL) {
        *outValue = removed;
    }
    return 1;
}

// Xem giá trị ở đầu hàng đợi nhưng không xóa
int peekFront(const Queue *q, int *outValue) {
    if (isEmpty(q)) {
        printf("Loi: Hang doi rong, khong co phan tu dau!\n");
        return 0;
    }
    if (outValue != NULL) {
        *outValue = q->data[q->front];
    }
    return 1;
}

// Xem giá trị ở cuối hàng đợi nhưng không xóa
int peekRear(const Queue *q, int *outValue) {
    if (isEmpty(q)) {
        printf("Loi: Hang doi rong, khong co phan tu cuoi!\n");
        return 0;
    }
    if (outValue != NULL) {
        *outValue = q->data[q->rear];
    }
    return 1;
}


// Tìm khoảng cách từ đầu hàng đợi đến phần tử đầu tiên có giá trị bằng key
// (0 là ngay tại FRONT, trả về -1 nếu không tìm thấy)
int search(const Queue *q, int key) {
    for (int i = 0; i < q->size; i++) {
        int idx = (q->front + i) % q->capacity;
        if (q->data[idx] == key) {
            return i;
        }
    }
    return -1;
}

// Cập nhật giá trị phần tử ở đầu hàng đợi
int updateFront(Queue *q, int newValue) {
    if (isEmpty(q)) {
        printf("Loi: Hang doi rong, khong the cap nhat dau!\n");
        return 0;
    }
    q->data[q->front] = newValue;
    return 1;
}

// Cập nhật giá trị phần tử ở cuối hàng đợi
int updateRear(Queue *q, int newValue) {
    if (isEmpty(q)) {
        printf("Loi: Hang doi rong, khong the cap nhat cuoi!\n");
        return 0;
    }
    q->data[q->rear] = newValue;
    return 1;
}

// Xóa toàn bộ phần tử (giữ nguyên vùng nhớ để dùng tiếp)
void clearQueue(Queue *q) {
    q->front = 0;
    q->rear = -1;
    q->size = 0;
}

// Giải phóng bộ nhớ đã cấp phát
void freeQueue(Queue *q) {
    free(q->data);
    q->data = NULL;
    q->front = 0;
    q->rear = -1;
    q->size = 0;
    q->capacity = 0;
}


int main(void) {
    Queue q;
    int value = 0;

    printf("1. Khoi tao Queue (capacity = 4):\n");
    initQueue(&q, 4);
    displayQueue(&q);

    printf("\n2. Enqueue lan luot 10, 20, 30, 40:\n");
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    enqueue(&q, 40);
    displayQueue(&q);

    printf("\n3. Kiem tra Queue Overflow (thu enqueue 50):\n");
    enqueue(&q, 50);

    printf("\n4. Peek phan tu dau (front) va cuoi (rear):\n");
    if (peekFront(&q, &value)) printf("Phan tu FRONT: %d\n", value);
    if (peekRear(&q, &value))  printf("Phan tu REAR : %d\n", value);

    printf("\n5. Tim kiem phan tu (khoang cach tinh tu FRONT = 0):\n");
    printf("- Tim 30: khoang cach = %d\n", search(&q, 30));
    printf("- Tim 99: khoang cach = %d\n", search(&q, 99));

    printf("\n6. Dequeue 2 phan tu:\n");
    if (dequeue(&q, &value)) printf("Da dequeue: %d\n", value);
    if (dequeue(&q, &value)) printf("Da dequeue: %d\n", value);
    displayQueue(&q);

    printf("\n7. Minh hoa quay vong mang (enqueue 50):\n");
    enqueue(&q, 50);
    displayQueue(&q);

    printf("\n8. Cap nhat FRONT thanh 35 va REAR thanh 55:\n");
    updateFront(&q, 35);
    updateRear(&q, 55);
    displayQueue(&q);

    printf("\n9. Xoa sach Queue va kiem tra Queue Underflow:\n");
    clearQueue(&q);
    displayQueue(&q);
    dequeue(&q, &value);

    printf("\n10. Giai phong bo nho:\n");
    freeQueue(&q);
    printf("Da giai phong bo nho (capacity = %d).\n", q.capacity);

    return 0;
}