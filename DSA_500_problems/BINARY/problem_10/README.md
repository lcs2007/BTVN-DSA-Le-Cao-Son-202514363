# Bài 10. Tìm số nhỏ nhất và lớn nhất không dùng rẽ nhánh

[Đề bài gốc](https://www.techiedelight.com/find-minimum-maximum-two-integers-without-using-branching/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập hai số nguyên có dấu 32 bit `a b`. In giá trị nhỏ nhất và lớn nhất.

## Mô tả giải thuật

1. Biểu thức `-(a < b)` tạo mặt nạ toàn 1 nếu `a` nhỏ hơn `b`, toàn 0 nếu ngược lại. Lấy AND giữa mặt nạ và `a ^ b` để chọn các bit cần đổi.
2. Khi `a < b`, XOR phần đã chọn với `b` cho `a` và với `a` cho `b`. Trường hợp còn lại, XOR với 0 giữ nguyên giá trị. Cách này tránh tính hiệu hai số ở hai đầu miền 32 bit.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
9 -3
```

**Output**

```text
Nho nhat: -3
Lon nhat: 9
```

### Test case 2

**Input**

```text
7 7
```

**Output**

```text
Nho nhat: 7
Lon nhat: 7
```

### Test case 3

**Input**

```text
-2147483648 2147483647
```

**Output**

```text
Nho nhat: -2147483648
Lon nhat: 2147483647
```
