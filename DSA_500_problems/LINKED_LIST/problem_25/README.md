# Bài 25. Giữ M nút rồi xóa N nút liên tiếp

[Đề bài gốc](https://www.techiedelight.com/delete-every-n-nodes-linked-list-skipping-m-nodes/) · [Mã nguồn C](problem_25.c)

## Dữ liệu vào và kết quả

Nhập độ dài `L` từ 0 đến 100000, sau đó là `L` số nguyên và hai số nguyên dương `M N`. Lặp thao tác giữ và xóa đến cuối danh sách.

## Mô tả giải thuật

1. Đặt con trỏ ở nút đầu nhóm, tiến thêm `M-1` bước để đến nút cuối cần giữ. Nếu hết danh sách trong bước này thì dừng.
2. Tối đa `N` lần, bỏ qua nút kế tiếp bằng cách cập nhật liên kết rồi giải phóng nút bị bỏ. Tiến tới nút đầu nhóm tiếp theo. Nếu nhóm cần xóa thiếu nút, xóa hết số còn lại.

## Độ phức tạp

Mỗi nút được giữ hoặc xóa một lần. Thời gian $O(L)$ và bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
10
1 2 3 4 5 6 7 8 9 10
2 2
```

**Output**

```text
1 -> 2 -> 5 -> 6 -> 9 -> 10 -> NULL
```

### Test case 2

**Input**

```text
5
1 2 3 4 5
1 3
```

**Output**

```text
1 -> 5 -> NULL
```

### Test case 3

**Input**

```text
5
1 2 3 4 5
3 9
```

**Output**

```text
1 -> 2 -> 3 -> NULL
```

### Test case 4

**Input**

```text
0
2 1
```

**Output**

```text
NULL
```
