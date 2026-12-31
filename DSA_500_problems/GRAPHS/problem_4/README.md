# Bài 4. Biểu diễn đồ thị bằng danh sách kề

[Đề bài gốc](https://www.techiedelight.com/implement-graph-data-structure-c/) · [Mã nguồn C](problem_4.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Dòng đầu gồm `n m coHuong coTrongSo`. Hai cờ bằng 1 khi bật, 0 khi tắt. Nhập `m` cạnh dạng `u v` hoặc `u v w` nếu có trọng số. In từng đỉnh và các đỉnh kề theo thứ tự nhập. Với đồ thị có trọng số, mỗi cặp gồm đỉnh đến và trọng số.

## Mô tả giải thuật

1. Mỗi cung lưu đỉnh đến, chỉ số cung tiếp theo và trọng số. Hai mảng `dau` và `cuoi` giữ chỉ số đầu và cuối danh sách của từng đỉnh. Chỉ số `-1` đánh dấu hết danh sách.
2. Nối cung mới vào cuối danh sách của `u` trong thời gian hằng số. Đồ thị vô hướng cần thêm cả cung ngược. Khi in, lần theo các chỉ số `tiep` cho đến hết danh sách.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 2 0 0
0 1
1 2
```

**Output**

```text
0: 1
1: 0 2
2: 1
```

### Test case 2

**Input**

```text
3 2 1 1
0 2 -3
0 1 5
```

**Output**

```text
0: (2, -3) (1, 5)
1:
2:
```

### Test case 3

**Input**

```text
2 1 0 1
1 0 7
```

**Output**

```text
0: (1, 7)
1: (0, 7)
```

### Test case 4

**Input**

```text
2 1 1 0
1 0
```

**Output**

```text
0:
1: 0
```
