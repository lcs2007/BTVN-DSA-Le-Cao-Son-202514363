# Bài 12. Sắp xếp đếm

[Đề bài gốc](https://www.techiedelight.com/counting-sort-algorithm-implementation/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. In dãy theo thứ tự không giảm. Hiệu giữa giá trị lớn nhất và nhỏ nhất không vượt 1000000.

## Mô tả giải thuật

1. Tìm hai biên và dùng giá trị nhỏ nhất làm gốc để chỉ số luôn không âm.
2. Đếm tần số mỗi giá trị rồi ghi lại từng giá trị theo thứ tự tăng, đủ số lần đã đếm.

## Độ phức tạp

Với R là số giá trị trong khoảng từ nhỏ nhất đến lớn nhất, thời gian $O(n+R)$ và bộ nhớ phụ $O(R)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 4 -1 3 0
```

**Output**

```text
-1 0 2 3 4 4
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
7
```

### Test case 3

**Input**

```text
4
4 3 2 1
```

**Output**

```text
1 2 3 4
```
