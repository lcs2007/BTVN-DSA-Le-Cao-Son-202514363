# Bài 7. Liệt kê đường đi Hamilton

[Đề bài gốc](https://www.techiedelight.com/print-all-hamiltonian-path-present-in-a-graph/) · [Mã nguồn C](problem_7.c)

## Dữ liệu vào và kết quả

Nhập `n m` với 1–15 đỉnh và `m` cạnh vô hướng, tiếp theo là `m` cặp đỉnh từ 0 đến `n-1`. Mỗi dòng kết quả là một đường đi qua mỗi đỉnh đúng một lần. Hai chiều ngược nhau được in riêng.

## Mô tả giải thuật

1. Thử mọi đỉnh làm điểm đầu. Ở các bước sau chỉ nối thêm đỉnh chưa đi qua và có cạnh với đỉnh cuối của đường hiện tại.
2. Đánh dấu đỉnh vừa chọn, gọi đệ quy rồi bỏ đánh dấu. Khi đã chọn đủ `n` đỉnh, in đường đi. Điều kiện kết thúc không đòi hỏi cạnh quay về điểm đầu.

## Độ phức tạp

Tối đa $O(n\cdot n!)$ thời gian vì có tối đa $n!$ hoán vị và mỗi bước xét danh sách đỉnh. Ma trận kề chiếm $O(n^2)$, đường đi và ngăn xếp chiếm $O(n)$.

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
0 1 2
2 1 0
```

### Test case 2

**Input**

```text
3 1
0 1
```

**Output**

```text
Khong co duong Hamilton
```

### Test case 3

**Input**

```text
1 0
```

**Output**

```text
0
```
