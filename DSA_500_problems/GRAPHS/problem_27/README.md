# Bài 27. Tìm cây khung nhỏ nhất bằng Kruskal

[Đề bài gốc](https://www.techiedelight.com/kruskals-algorithm-for-finding-minimum-spanning-tree/) · [Mã nguồn C](problem_27.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cạnh vô hướng dạng `u v w` với trọng số nguyên `w`. In tổng trọng số rồi từng cạnh được chọn. Đồ thị rời không có cây khung.

## Mô tả giải thuật

1. Sắp xếp cạnh theo trọng số tăng dần, nếu hòa thì xét tiếp `u` rồi `v`. Khởi tạo mỗi đỉnh là một tập riêng trong cấu trúc tập hợp rời nhau (DSU).
2. Xét từng cạnh và chỉ chọn nếu hai đầu thuộc hai tập khác nhau. Gộp tập nhỏ vào tập lớn và nén đường đi khi tìm đại diện. Dừng khi đủ `n-1` cạnh. Nếu hết cạnh sớm hơn, đồ thị rời.

## Độ phức tạp

Với `qsort` có thời gian trung bình $O(m\log m)$, tổng thời gian trung bình là $O(n+m\log(m+1))$. Bộ nhớ $O(n+m)$ cho các cạnh và DSU.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 5
0 1 4
0 2 1
1 2 2
1 3 3
2 3 7
```

**Output**

```text
Tong: 6
0 2 1
1 2 2
1 3 3
```

### Test case 2

**Input**

```text
3 3
0 1 -2
1 2 0
0 2 3
```

**Output**

```text
Tong: -2
0 1 -2
1 2 0
```

### Test case 3

**Input**

```text
3 1
0 1 5
```

**Output**

```text
Khong co cay khung
```

### Test case 4

**Input**

```text
1 0
```

**Output**

```text
Tong: 0
```
