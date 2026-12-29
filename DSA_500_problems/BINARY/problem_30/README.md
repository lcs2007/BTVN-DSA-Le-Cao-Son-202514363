# Bài 30. Tính ba biểu thức bằng dịch bit và phép trừ

[Đề bài gốc](https://www.techiedelight.com/solve-problems-without-using-multiplication-division-operators/) · [Mã nguồn C](problem_30.c)

## Dữ liệu vào và kết quả

Nhập số nguyên có dấu 32 bit `n`. Tính $15n$, $7{,}5n$ với `n` chẵn và phần nguyên của $15n/16$ theo quy tắc bỏ phần thập phân về phía 0.

## Mô tả giải thuật

1. Lấy độ lớn `m` của `n` trong kiểu 64 bit. Dịch trái 4 vị trí được $16m$, sau đó trừ `m` để có $15m$. Với `n` chẵn, dịch kết quả sang phải một vị trí để có $7{,}5m$.
2. Dịch $15m$ sang phải 4 vị trí để lấy phần nguyên của thương. Cuối cùng khôi phục dấu cho từng kết quả. Tính trên độ lớn giúp tránh dịch trái số âm.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
16
```

**Output**

```text
15n: 240
7.5n: 120
15n/16: 15
```

### Test case 2

**Input**

```text
-6
```

**Output**

```text
15n: -90
7.5n: -45
15n/16: -5
```

### Test case 3

**Input**

```text
3
```

**Output**

```text
15n: 45
7.5n: can n chan
15n/16: 2
```

### Test case 4

**Input**

```text
-2147483648
```

**Output**

```text
15n: -32212254720
7.5n: -16106127360
15n/16: -2013265920
```
