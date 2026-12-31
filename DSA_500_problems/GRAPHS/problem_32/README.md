# Bài 32. Tìm đường đi chi phí thấp nhất bằng BFS

[Đề bài gốc](https://www.techiedelight.com/least-cost-path-weighted-digraph-using-bfs/) · [Mã nguồn C](problem_32.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m x` với `1 ≤ x ≤ 715827882`. Nhập `m` cung `u v w` có trọng số `x`, `2x` hoặc `3x`, rồi nhập nguồn và đích. Đồ thị có hướng.

## Mô tả giải thuật

1. Tách cung nặng `2x` thành hai cung và `3x` thành ba cung qua các đỉnh phụ riêng. Mọi cung mới đều có chi phí `x`, do đó đường ít bước nhất cũng có chi phí nhỏ nhất.
2. Dùng BFS và lưu đỉnh trước khi phát hiện mỗi đỉnh. Nhân số bước với `x` để tính chi phí. Lần ngược từ đích về nguồn và bỏ các đỉnh phụ khi in.

## Độ phức tạp

Đồ thị mở rộng có tối đa $n+2m$ đỉnh và $3m$ cung. Thời gian và bộ nhớ đều là $O(n+m)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3 2
0 2 6
0 1 2
1 2 2
0 2
```

**Output**

```text
Chi phi: 4
Duong di: 0 -> 1 -> 2
```

### Test case 2

**Input**

```text
3 2 1
0 1 3
1 2 2
0 2
```

**Output**

```text
Chi phi: 5
Duong di: 0 -> 1 -> 2
```

### Test case 3

**Input**

```text
2 0 3
0 1
```

**Output**

```text
Khong co duong di
```

### Test case 4

**Input**

```text
1 0 5
0 0
```

**Output**

```text
Chi phi: 0
Duong di: 0
```
