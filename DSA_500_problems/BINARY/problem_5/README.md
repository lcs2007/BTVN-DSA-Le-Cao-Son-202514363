# Bài 5. Tính trị tuyệt đối không dùng rẽ nhánh

[Đề bài gốc](https://www.techiedelight.com/bit-hacks-part-5-find-absolute-value-integer-without-branching/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập một số nguyên có dấu 32 bit `x`. Kết quả là số không dấu 32 bit.

## Mô tả giải thuật

1. Chuyển `x` sang `uint32_t` rồi dịch phải 31 bit. Lấy 0 trừ bit vừa tìm được, ta có mặt nạ toàn 0 khi `x` không âm hoặc toàn 1 khi `x` âm.
2. Tính `(u ^ matNa) - matNa`. Với số âm, XOR đảo toàn bộ bit và phép trừ mặt nạ tương đương cộng 1 theo modulo $2^{32}$. Vì vậy kết quả vẫn biểu diễn được khi `x` bằng `INT32_MIN`.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
-17
```

**Output**

```text
17
```

### Test case 2

**Input**

```text
0
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
29
```

**Output**

```text
29
```

### Test case 4

**Input**

```text
-2147483648
```

**Output**

```text
2147483648
```
