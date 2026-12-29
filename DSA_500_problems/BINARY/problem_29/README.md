# Bài 29. Xoay vòng 32 bit sang trái và phải

[Đề bài gốc](https://www.techiedelight.com/circular-shift-integer-k-positions/) · [Mã nguồn C](problem_29.c)

## Dữ liệu vào và kết quả

Nhập `x k` là hai số nguyên không dấu 32 bit. In kết quả xoay trái và xoay phải `x` đi `k` vị trí dưới dạng thập phân.

## Mô tả giải thuật

1. Lấy phần dư của `k` khi chia cho 32 vì xoay đủ một vòng trả lại số ban đầu. Nếu phần dư bằng 0, trả về `x` ngay để tránh dịch 32 vị trí.
2. Khi xoay trái, dịch trái `k` bit rồi OR với phần dịch phải `32 - k` bit để đưa các bit tràn trở lại đầu thấp. Xoay phải thực hiện tương tự với hai chiều đảo lại.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 1
```

**Output**

```text
Xoay trai: 2
Xoay phai: 2147483648
```

### Test case 2

**Input**

```text
2147483649 33
```

**Output**

```text
Xoay trai: 3
Xoay phai: 3221225472
```

### Test case 3

**Input**

```text
19 32
```

**Output**

```text
Xoay trai: 19
Xoay phai: 19
```

### Test case 4

**Input**

```text
0 0
```

**Output**

```text
Xoay trai: 0
Xoay phai: 0
```
