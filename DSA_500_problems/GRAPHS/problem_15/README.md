# Bài 15. Tìm bao đóng bắc cầu của đồ thị

[Đề bài gốc](https://www.techiedelight.com/transitive-closure-graph/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị có hướng. In ma trận khả đạt. Ô `(u,v)` bằng 1 khi có đường đi từ `u` tới `v`. Mỗi đỉnh đi được tới chính nó bằng đường đi dài 0.

## Mô tả giải thuật

1. Lần lượt chọn từng đỉnh `u` làm nguồn và chạy DFS. Gán dấu `u+1` cho mọi đỉnh tới được để phân biệt lượt hiện tại với các lượt trước.
2. Sau mỗi lần duyệt, in một hàng bằng cách so sánh dấu của từng đỉnh với `u+1`. Cách này cho phép xuất lần lượt từng hàng mà không cần lưu cả ma trận.

## Độ phức tạp

Chạy DFS từ $n$ nguồn và in $n^2$ ô mất $O(n(n+m))$ thời gian. Bộ nhớ $O(n+m)$ gồm danh sách kề, mảng dấu và ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 2
0 1
1 2
```

**Output**

```text
1 1 1
0 1 1
0 0 1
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
1 1 1
1 1 1
1 1 1
```

### Test case 3

**Input**

```text
2 0
```

**Output**

```text
1 0
0 1
```
