# Bài 7. Tìm phần tử lớn thứ k trong mảng

[Đề bài gốc](https://www.techiedelight.com/find-kth-largest-element-array/) · [Mã nguồn C](problem_7.c)

## Dữ liệu vào và kết quả

Nhập `n k` với `1 ≤ k ≤ n ≤ 100000`, tiếp theo là `n` số nguyên kiểu `int`. Tính thứ hạng từ 1 và tính cả các lần xuất hiện trùng nhau.

## Mô tả giải thuật

1. Đưa `k` số đầu tiên vào Min Heap. Gốc là phần tử nhỏ nhất trong nhóm `k` số lớn nhất đã giữ. Đây là ngưỡng để xét các số tiếp theo.
2. Khi đọc `x` lớn hơn gốc, lấy gốc ra rồi thêm `x`. Nếu `x` nhỏ hơn hoặc bằng gốc, nhóm hiện tại vẫn có đủ `k` số lớn hơn hoặc bằng `x`. Sau khi đọc hết, gốc chính là số lớn thứ `k`.

## Độ phức tạp

Mỗi số cần tối đa một lần lấy và một lần thêm trên đống có tối đa $k$ phần tử. Thời gian $O(n\log(k+1))$, bộ nhớ phụ $O(k)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6 2
7 4 6 3 9 1
```

**Output**

```text
Lon thu k: 7
```

### Test case 2

**Input**

```text
5 2
8 8 1 4 2
```

**Output**

```text
Lon thu k: 8
```

### Test case 3

**Input**

```text
3 1
-5 -1 -7
```

**Output**

```text
Lon thu k: -1
```

### Test case 4

**Input**

```text
4 4
5 1 3 9
```

**Output**

```text
Lon thu k: 1
```
