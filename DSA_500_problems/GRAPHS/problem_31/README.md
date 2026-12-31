# Bài 31. Đường đi ngắn nhất trên DAG bằng một lượt cập nhật cạnh

[Đề bài gốc](https://www.techiedelight.com/cost-of-shortest-path-in-dag-using-one-pass-of-bellman-ford/) · [Mã nguồn C](problem_31.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v w` với trọng số nguyên `w` của đồ thị có hướng. Sau các cung, nhập đỉnh nguồn. In khoảng cách lần lượt tới từng đỉnh, dùng `INF` cho đỉnh không tới được.

## Mô tả giải thuật

1. Tính bậc vào và đưa mọi đỉnh có bậc vào 0 vào hàng đợi. Đặt khoảng cách nguồn bằng 0, các đỉnh khác bằng vô cực.
2. Lấy đỉnh theo thứ tự tô pô. Khi xét `u`, các đỉnh đi trực tiếp tới `u` đã được xử lý nên có thể dùng khoảng cách của `u` để cập nhật từng cung đi ra đúng một lần, kể cả với trọng số âm. Nếu số đỉnh lấy ra ít hơn `n` thì báo đồ thị có chu trình.

## Độ phức tạp

Mỗi đỉnh được xử lý một lần và mỗi cạnh được xét tối đa hai lần. Thời gian $O(n+m)$, bộ nhớ $O(n+m)$ gồm cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 3
0 1 3
0 2 8
1 2 -2
0
```

**Output**

```text
Khoang cach: 0 3 1 INF
```

### Test case 2

**Input**

```text
3 2
0 1 2
1 2 4
1
```

**Output**

```text
Khoang cach: INF 0 4
```

### Test case 3

**Input**

```text
2 2
0 1 1
1 0 1
0
```

**Output**

```text
Khong la DAG
```
