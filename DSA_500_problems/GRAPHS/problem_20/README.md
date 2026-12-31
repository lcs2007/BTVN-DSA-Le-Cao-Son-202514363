# Bài 20. Kiểm tra liên thông đỉnh và tìm đỉnh khớp

[Đề bài gốc](https://www.techiedelight.com/2-vertex-connectivity-graph/) · [Mã nguồn C](problem_20.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị vô hướng. Đồ thị liên thông 2 đỉnh cần ít nhất 3 đỉnh, liên thông và vẫn liên thông sau khi bỏ một đỉnh bất kỳ. In thêm các đỉnh khớp theo thứ tự tăng dần.

## Mô tả giải thuật

1. DFS ghi thời điểm thăm `thuTu` và thời điểm sớm nhất `thap` mà một cây con có thể quay về qua cạnh ngược. Nếu `u` không phải gốc và có con `v` với `thap[v] >= thuTu[u]`, xóa `u` sẽ tách nhánh `v` khỏi phía trên.
2. Gốc DFS là đỉnh khớp khi có ít nhất hai con trong cây DFS. Kiểm tra riêng từng gốc và đếm số thành phần để tránh kết luận sai khi đồ thị rời.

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
Lien thong 2 dinh
Dinh khop: khong co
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
Khong lien thong 2 dinh
Dinh khop: 1 2
```

### Test case 3

**Input**

```text
4 3
0 1
0 2
0 3
```

**Output**

```text
Khong lien thong 2 dinh
Dinh khop: 0
```

### Test case 4

**Input**

```text
4 2
0 1
2 3
```

**Output**

```text
Khong lien thong 2 dinh
Dinh khop: khong co
```
