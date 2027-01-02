# Bài 36. Trộn hai mảng có ô trống

[Đề bài gốc](https://www.techiedelight.com/merge-two-arrays-satisfying-given-constraints/) · [Mã nguồn C](problem_36.c)

## Dữ liệu vào và kết quả

Nhập `n k` (0 ≤ k ≤ n ≤ 100000), mảng A dài n có k ô trống ký hiệu bằng 0 và mảng B dài k. Các giá trị thực của mỗi mảng đã tăng dần hoặc bằng nhau. In A sau khi trộn.

## Mô tả giải thuật

1. Dồn các phần tử khác 0 của A về đầu, giữ nguyên thứ tự.
2. So sánh hai phần tử cuối chưa dùng. Ghi số lớn hơn vào cuối vùng chưa điền của A. Vì còn đủ ô cho B, thao tác này không ghi đè dữ liệu chưa đọc.
3. Khi B hết, phần còn lại của A đã đúng vị trí.

## Độ phức tạp

Thời gian $O(n+k)$, bộ nhớ phụ $O(1)$ ngoài hai mảng đầu vào.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6 3
0 2 0 5 7 0
1 4 8
```

**Output**

```text
1 2 4 5 7 8
```

### Test case 2

**Input**

```text
2 2
0 0
-1 0
```

**Output**

```text
-1 0
```

### Test case 3

**Input**

```text
2 0
3 4
```

**Output**

```text
3 4
```
