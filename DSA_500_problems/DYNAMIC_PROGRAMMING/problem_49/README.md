# Bài 49. Đường đi ngắn nhất từ một nguồn bằng Bellman–Ford

[Đề bài gốc](https://www.techiedelight.com/single-source-shortest-paths-bellman-ford-algorithm/) · [Mã nguồn C](problem_49.c)

## Dữ liệu vào và kết quả

Nhập `n m` với 1–1000 đỉnh và 0–10000 cạnh có hướng. Tiếp theo là `m` dòng `u v w` biểu diễn cạnh từ `u` tới `v` có trọng số nguyên `w`. Đỉnh được đánh số từ 0 đến `n-1`. Cuối cùng nhập đỉnh nguồn. In khoảng cách theo thứ tự đỉnh, dùng `INF` nếu không đi tới được.

## Mô tả giải thuật

1. Đặt khoảng cách từ nguồn tới chính nó bằng 0, các đỉnh khác là vô cực. Với mỗi cạnh có đỉnh đầu đã tới được, thử cập nhật khoảng cách tới đỉnh cuối bằng khoảng cách tới đỉnh đầu cộng trọng số.
2. Dừng sớm nếu không còn thay đổi. Đường đi đơn có tối đa `n-1` cạnh, nên nếu lượt thứ `n` vẫn cải thiện được khoảng cách thì có chu trình âm đi tới được từ nguồn.

## Độ phức tạp

Tối đa $n$ lượt, mỗi lượt xét $m$ cạnh. Thời gian $O(nm+n)$ và bộ nhớ $O(n+m)$ gồm cả danh sách cạnh.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 4
0 1 4
0 2 5
1 2 -2
2 3 1
0
```

**Output**

```text
Khoang cach: 0 4 2 3
```

### Test case 2

**Input**

```text
4 3
0 1 5
2 3 -4
3 2 1
0
```

**Output**

```text
Khoang cach: 0 5 INF INF
```

### Test case 3

**Input**

```text
4 3
0 1 5
2 3 -4
3 2 1
2
```

**Output**

```text
Co chu trinh am tu nguon
```

### Test case 4

**Input**

```text
1 0
0
```

**Output**

```text
Khoang cach: 0
```
