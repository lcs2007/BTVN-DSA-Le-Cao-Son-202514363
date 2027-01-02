# Bài 33. Sắp xếp ba màu bằng thuật toán cờ Hà Lan

[Đề bài gốc](https://www.techiedelight.com/sort-array-containing-0s-1s-2s-dutch-national-flag-problem/) · [Mã nguồn C](problem_33.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. Mỗi số là 0, 1 hoặc 2. In dãy theo thứ tự không giảm.

## Mô tả giải thuật

1. Giữ 0 ở bên trái, 2 ở bên phải, 1 giữa biên trái và vị trí đang xét.
2. Gặp 0 thì đổi về trái, gặp 1 thì đi tiếp. Gặp 2 thì đổi về phải và xét lại giá trị mới chuyển tới.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
2 1 2 0 1 0
```

**Output**

```text
0 0 1 1 2 2
```

### Test case 2

**Input**

```text
1
2
```

**Output**

```text
2
```

### Test case 3

**Input**

```text
3
1 1 1
```

**Output**

```text
1 1 1
```
