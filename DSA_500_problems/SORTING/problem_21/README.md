# Bài 21. Sắp xếp mảng nhị phân

[Đề bài gốc](https://www.techiedelight.com/sort-binary-array-linear-time/) · [Mã nguồn C](problem_21.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. Mỗi số là 0 hoặc 1. In dãy theo thứ tự không giảm.

## Mô tả giải thuật

1. Đếm số phần tử bằng 0.
2. Ghi đủ số 0 ở đầu và điền 1 vào các ô còn lại.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
1 0 1 0
```

**Output**

```text
0 0 1 1
```

### Test case 2

**Input**

```text
1
0
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
2
1 1
```

**Output**

```text
1 1
```
