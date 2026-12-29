# Bài 1. Các phép toán bit cơ bản

[Đề bài gốc](https://www.techiedelight.com/bit-hacks-part-1-basic/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Nhập hai số nguyên có dấu 32 bit `a b`. Chương trình xét chẵn lẻ của `a`, so sánh dấu, tính `a + 1` và hoán đổi hai số. Số 0 thuộc nhóm không âm.

## Mô tả giải thuật

1. Bit cuối của `a` bằng 1 khi `a` lẻ. XOR hai biểu diễn 32 bit rồi dịch phải 31 vị trí để lấy bit khác dấu.
2. Trên hệ bù hai, `~a` bằng `-a - 1`, nên `-(~a)` tăng `a` thêm một. Dùng 64 bit để chứa kết quả. Ba phép XOR liên tiếp hoán đổi hai biến vì một giá trị XOR với chính nó cho 0.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5 -2
```

**Output**

```text
Le
Khac dau
Tang mot: 6
Sau khi doi: -2 5
```

### Test case 2

**Input**

```text
0 4
```

**Output**

```text
Chan
Cung dau
Tang mot: 1
Sau khi doi: 4 0
```

### Test case 3

**Input**

```text
2147483647 1
```

**Output**

```text
Le
Cung dau
Tang mot: 2147483648
Sau khi doi: 1 2147483647
```
