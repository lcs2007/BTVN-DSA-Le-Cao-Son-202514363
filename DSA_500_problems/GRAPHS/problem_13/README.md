# Bài 13. Sắp xếp tô pô trên đồ thị có hướng

[Đề bài gốc](https://www.techiedelight.com/topological-sorting-dag/) · [Mã nguồn C](problem_13.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị có hướng. In một thứ tự sao cho với mỗi cung `u → v`, đỉnh `u` đứng trước `v`. Nếu tồn tại chu trình, báo không thể sắp xếp.

## Mô tả giải thuật

1. Theo thuật toán Kahn, đếm số cung đi vào từng đỉnh. Đưa các đỉnh có bậc vào bằng 0 vào hàng đợi theo thứ tự chỉ số tăng dần.
2. Lấy lần lượt từng đỉnh ra và giảm bậc vào của mọi đỉnh mà nó trỏ tới. Khi bậc vào giảm đến 0, thêm đỉnh vào hàng. Nếu hàng đã hết mà chưa đủ `n` đỉnh, phần còn lại chứa chu trình.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 4
0 1
0 2
1 3
2 3
```

**Output**

```text
Thu tu: 0 1 2 3
```

### Test case 2

**Input**

```text
3 1
2 0
```

**Output**

```text
Thu tu: 1 2 0
```

### Test case 3

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
Co chu trinh
```

### Test case 4

**Input**

```text
3 0
```

**Output**

```text
Thu tu: 0 1 2
```
