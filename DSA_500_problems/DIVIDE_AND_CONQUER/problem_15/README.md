# Bài 15. Chia hai số bằng tìm kiếm nhị phân

[Đề bài gốc](https://www.techiedelight.com/division-two-numbers-using-binary-search-algorithm/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập hai số thực hữu hạn `a b` kiểu `double`. In thương gần đúng với tối đa 12 chữ số có nghĩa. Chương trình báo riêng khi chia cho 0 hoặc kết quả vượt phạm vi biểu diễn.

## Mô tả giải thuật

1. Tách trị tuyệt đối của mỗi số khác 0 bằng `frexp` thành phần định trị trong đoạn `[0.5, 1)` nhân với lũy thừa của 2. Tỉ số hai phần định trị luôn nằm giữa 0.5 và 2. Cách này cho phép xử lý cả số chia nhỏ hơn 1.
2. Lấy trung điểm và nhân với phần định trị của mẫu. Nếu tích nhỏ hơn tử thì tăng cận dưới, ngược lại giảm cận trên. Khi đã đủ chính xác, dùng `ldexp` để nhân với lũy thừa của 2 có số mũ bằng hiệu hai số mũ ban đầu. Đổi dấu nếu hai số trái dấu.

## Độ phức tạp

Với sai số mục tiêu $\varepsilon$ trên đoạn chuẩn hóa, thời gian là $O(\log(1/\varepsilon))$, bộ nhớ $O(1)$. Vòng lặp giới hạn ở `DBL_MANT_DIG + 2` lượt.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7 2
```

**Output**

```text
3.5
```

### Test case 2

**Input**

```text
-2.5 0.25
```

**Output**

```text
-10
```

### Test case 3

**Input**

```text
1 3
```

**Output**

```text
0.333333333333
```

### Test case 4

**Input**

```text
0 5
```

**Output**

```text
0
```

### Test case 5

**Input**

```text
1 0
```

**Output**

```text
Khong the chia cho 0
```
