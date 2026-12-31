# Bài 10. Kiểm tra đồ thị hai phía

[Đề bài gốc](https://www.techiedelight.com/bipartite-graph/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị vô hướng. Xác định có thể chia các đỉnh thành hai nhóm sao cho hai đầu mỗi cạnh thuộc hai nhóm khác nhau hay không.

## Mô tả giải thuật

1. Dùng BFS từ một đỉnh chưa tô ở mỗi thành phần liên thông. Gán màu 1 cho đỉnh xuất phát, sau đó gán màu `3 - mau[u]` cho hàng xóm chưa có màu.
2. Nếu gặp hai đỉnh kề cùng màu, hai phía đã mâu thuẫn nên dừng. Nếu duyệt hết mọi thành phần mà không có mâu thuẫn thì hai màu chính là hai nhóm cần tìm.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 3
0 1
1 2
2 3
```

**Output**

```text
Hai phia
```

### Test case 2

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
Khong hai phia
```

### Test case 3

**Input**

```text
5 4
0 1
2 3
3 4
4 2
```

**Output**

```text
Khong hai phia
```

### Test case 4

**Input**

```text
1 1
0 0
```

**Output**

```text
Khong hai phia
```
