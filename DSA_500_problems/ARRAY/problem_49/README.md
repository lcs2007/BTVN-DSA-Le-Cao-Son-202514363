# Bài 49. Tìm các cặp có hiệu bằng k với bộ nhớ phụ hằng số

[Đề bài gốc](https://www.techiedelight.com/find-pairs-given-difference-k-array-constant-space-solution/) · [Mã nguồn C](problem_49.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, `n` số nguyên rồi số nguyên không âm `k` tối đa 2147483647. Mỗi cặp giá trị `(x, y)` với `y - x = k` được in một lần, lấy từ hai vị trí khác nhau.

## Mô tả giải thuật

1. Sắp xếp tăng bằng Heap Sort. Hàm `vunDong` dùng vòng lặp để duy trì đống cực đại. Đưa phần tử lớn nhất về cuối rồi thu nhỏ đống cho đến khi sắp xếp xong.
2. Dùng hai chỉ số `i < j`. Khi hiệu quá nhỏ, tăng `j`. Khi hiệu đủ lớn, in nếu bằng `k` rồi bỏ qua mọi bản sao của giá trị tại `i`. Luôn đưa `j` về sau `i` nếu hai chỉ số gặp nhau. Với `k = 0`, chỉ giá trị lặp mới tạo được cặp.

## Độ phức tạp

Sắp xếp mất $O(n\log n)$, quét hai con trỏ mất $O(n)$. Cả hai bước dùng $O(1)$ bộ nhớ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8
1 5 2 2 2 5 5 4
3
```

**Output**

```text
(1, 4)
(2, 5)
```

### Test case 2

**Input**

```text
6
2 2 2 -1 -1 3
0
```

**Output**

```text
(-1, -1)
(2, 2)
```

### Test case 3

**Input**

```text
3
1 3 5
1
```

**Output**

```text
Khong co cap
```
