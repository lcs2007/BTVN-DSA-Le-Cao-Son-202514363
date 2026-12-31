# Bài 25. Kiểm tra liên thông mạnh bằng một lần DFS

[Đề bài gốc](https://www.techiedelight.com/check-graph-strongly-connected-one-dfs-traversal/) · [Mã nguồn C](problem_25.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị có hướng. Xác định từ mỗi đỉnh có thể đi theo chiều cung đến tất cả các đỉnh khác hay không.

## Mô tả giải thuật

1. Chạy thuật toán Tarjan một lần từ đỉnh 0. Khi vào đỉnh `u`, gán thời điểm thăm và đưa nó lên ngăn xếp. Cập nhật `thap[u]` từ các con DFS và từ những đỉnh đã thăm còn trên ngăn xếp.
2. Khi `thap[u] == thuTu[u]`, lấy các đỉnh ra đến hết `u` để tạo một thành phần liên thông mạnh. Kết luận đúng khi đã thăm đủ `n` đỉnh và chỉ tìm thấy một thành phần.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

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
Lien thong manh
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
Khong lien thong manh
```

### Test case 3

**Input**

```text
3 2
0 1
1 0
```

**Output**

```text
Khong lien thong manh
```

### Test case 4

**Input**

```text
1 0
```

**Output**

```text
Lien thong manh
```
