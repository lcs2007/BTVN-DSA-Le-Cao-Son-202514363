# Bài 33. Tính lũy thừa nhanh bằng đệ quy và vòng lặp

[Đề bài gốc](https://www.techiedelight.com/power-function-implementation-recursive-iterative/) · [Mã nguồn C](problem_33.c)

## Dữ liệu vào và kết quả

Nhập cơ số nguyên có dấu 32 bit `x` và số mũ không dấu 32 bit `n`. Quy ước số mũ 0 cho kết quả 1. Nếu kết quả vượt miền số nguyên có dấu 64 bit, in `Tran so`.

## Mô tả giải thuật

1. Đệ quy tính một lần $x^{\lfloor n/2\rfloor}$ rồi bình phương. Nếu `n` lẻ, nhân thêm `x`. Hàm `nhan` kiểm tra giới hạn trước khi thực hiện phép nhân.
2. Bản lặp đọc từng bit của số mũ từ phải qua trái. Nếu bit đang xét bằng 1, nhân cơ số hiện tại vào kết quả. Dịch số mũ sang phải và bình phương cơ số khi còn bit để xử lý.

## Độ phức tạp

Mỗi bước loại một bit của số mũ. Hai cách mất $O(\log(n+1))$ thời gian với $n>0$. Đệ quy dùng $O(\log(n+1))$ ngăn xếp, vòng lặp dùng $O(1)$ bộ nhớ. Số mũ 0 xử lý trong thời gian hằng số.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 10
```

**Output**

```text
De quy: 1024
Lap: 1024
```

### Test case 2

**Input**

```text
-2 63
```

**Output**

```text
De quy: -9223372036854775808
Lap: -9223372036854775808
```

### Test case 3

**Input**

```text
0 0
```

**Output**

```text
De quy: 1
Lap: 1
```

### Test case 4

**Input**

```text
2 63
```

**Output**

```text
Tran so
```

### Test case 5

**Input**

```text
-3 5
```

**Output**

```text
De quy: -243
Lap: -243
```
