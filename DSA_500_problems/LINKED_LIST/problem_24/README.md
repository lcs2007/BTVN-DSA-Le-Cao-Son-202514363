# Bài 24. Trộn hai danh sách tăng thành một danh sách giảm

[Đề bài gốc](https://www.techiedelight.com/merge-two-sorted-linked-lists-end/) · [Mã nguồn C](problem_24.c)

## Dữ liệu vào và kết quả

Nhập độ dài và các số nguyên của A rồi nhập tương tự cho B. Mỗi danh sách có từ 0 đến 100000 nút. Hai dãy đầu vào không giảm. In kết quả không tăng.

## Mô tả giải thuật

1. Lấy nút nhỏ hơn trong hai nút đầu. Nếu một danh sách đã rỗng, lấy từ danh sách còn lại. Lưu liên kết tiếp theo trước khi chuyển nút.
2. Luôn nối nút vừa lấy vào đầu kết quả. Các nút được lấy theo thứ tự tăng nên khi thêm ở đầu, thứ tự trở thành giảm. Mỗi nút được sử dụng đúng một lần.

## Độ phức tạp

Thời gian $O(n+m)$ với hai độ dài $n,m$. Bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 3 5
4
2 6 7 10
```

**Output**

```text
10 -> 7 -> 6 -> 5 -> 3 -> 2 -> 1 -> NULL
```

### Test case 2

**Input**

```text
2
-2 3
2
3 4
```

**Output**

```text
4 -> 3 -> 3 -> -2 -> NULL
```

### Test case 3

**Input**

```text
0
3
1 2 3
```

**Output**

```text
3 -> 2 -> 1 -> NULL
```

### Test case 4

**Input**

```text
0
0
```

**Output**

```text
NULL
```
