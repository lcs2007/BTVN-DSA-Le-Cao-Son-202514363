# Bài 37. Tô màu đồ thị bằng thuật toán tham lam

[Đề bài gốc](https://www.techiedelight.com/greedy-coloring-graph/) · [Mã nguồn C](problem_37.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị vô hướng. Xét đỉnh theo thứ tự từ 0 đến `n-1`. In số màu đã dùng rồi in màu của từng đỉnh theo thứ tự chỉ số. Các màu bắt đầu từ 1.

## Mô tả giải thuật

1. Khi xử lý đỉnh `u`, đánh dấu các màu mà hàng xóm đã dùng bằng giá trị `u+1`. Mỗi lượt có dấu riêng nên có thể dùng lại mảng `daDung` mà không cần xóa toàn bộ.
2. Chọn số nguyên dương nhỏ nhất chưa bị đánh dấu trong lượt hiện tại. Nếu gặp cạnh tự nối, không thể tô hợp lệ. Số màu phụ thuộc vào thứ tự đỉnh và có thể lớn hơn số màu tối thiểu.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề. Mỗi đỉnh thử tối đa số màu bằng bậc của nó cộng 1, tổng bậc bằng $2m$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
So mau: 3
Mau: 1 2 3
```

### Test case 2

**Input**

```text
4 3
0 1
1 2
2 3
```

**Output**

```text
So mau: 2
Mau: 1 2 1 2
```

### Test case 3

**Input**

```text
3 0
```

**Output**

```text
So mau: 1
Mau: 1 1 1
```

### Test case 4

**Input**

```text
1 1
0 0
```

**Output**

```text
Khong the to mau
```
