# Bài 17. Đếm đường đi có đúng k cạnh

[Đề bài gốc](https://www.techiedelight.com/total-paths-in-digraph-from-source-to-destination-m-edges/) · [Mã nguồn C](problem_17.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị có hướng. Sau các cạnh, nhập `s t k` với nguồn `s`, đích `t` và `k` từ 0 đến 10000. Có thể lặp đỉnh và cạnh. Các cung song song là những lựa chọn riêng.

## Mô tả giải thuật

1. Khởi tạo đúng một cách đến `s` bằng 0 cạnh. Với mỗi bước, xóa hàng đếm mới. Với mỗi cung `u → v`, cộng số cách hiện có ở `u` vào số cách mới ở `v`.
2. Luân phiên hai hàng để chỉ đếm các đường đi có đúng độ dài yêu cầu. Mỗi ô có cờ tràn riêng. In `Tran so` nếu kết quả tại đích vượt phạm vi `unsigned long long`.

## Độ phức tạp

Mỗi bước xét $n$ đỉnh và $m$ cung, tổng thời gian kể cả đọc là $O((k+1)(n+m))$. Bộ nhớ $O(n+m)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 4
0 1
0 2
1 3
2 3
0 3 2
```

**Output**

```text
2
```

### Test case 2

**Input**

```text
3 3
0 1
1 2
2 0
0 1 4
```

**Output**

```text
1
```

### Test case 3

**Input**

```text
3 2
0 1
1 2
0 2 1
```

**Output**

```text
0
```

### Test case 4

**Input**

```text
1 0
0 0 0
```

**Output**

```text
1
```

### Test case 5

**Input**

```text
1 2
0 0
0 0
0 0 64
```

**Output**

```text
Tran so
```
