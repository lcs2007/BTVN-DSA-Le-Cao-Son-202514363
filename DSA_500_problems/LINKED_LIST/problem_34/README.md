# Bài 34. Loại bỏ giá trị trùng trong danh sách chưa sắp xếp

[Đề bài gốc](https://www.techiedelight.com/remove-duplicates-linked-list/) · [Mã nguồn C](problem_34.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Giữ lần xuất hiện đầu tiên của mỗi giá trị theo đúng thứ tự ban đầu.

## Mô tả giải thuật

1. Dùng bảng băm có `2n+1` ô. Mỗi ô lưu con trỏ tới nút đầu tiên có giá trị tương ứng. Nếu vị trí băm đã chứa khóa khác, dò lần lượt các ô tiếp theo và quay về đầu bảng khi cần.
2. Khi gặp khóa mới, lưu nút vào bảng rồi tiến tới liên kết tiếp theo. Khi gặp khóa cũ, nối bỏ qua nút hiện tại và giải phóng nó. Tiếp tục tại cùng địa chỉ liên kết để xử lý nhiều nút trùng liên tiếp.

## Độ phức tạp

Danh sách được duyệt một lượt. Thời gian trung bình $O(n)$ khi các khóa phân bố tương đối đều, xấu nhất $O(n^2)$ khi va chạm nhiều. Bộ nhớ phụ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
3 1 3 2 1 4 2
```

**Output**

```text
3 -> 1 -> 2 -> 4 -> NULL
```

### Test case 2

**Input**

```text
4
5 5 5 5
```

**Output**

```text
5 -> NULL
```

### Test case 3

**Input**

```text
5
-1 0 -1 2 0
```

**Output**

```text
-1 -> 0 -> 2 -> NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
NULL
```
