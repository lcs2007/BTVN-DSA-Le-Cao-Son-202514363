# Bài 21. Tìm kiếm nội suy

[Đề bài gốc](https://www.techiedelight.com/interpolation-search/) · [Mã nguồn C](problem_21.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. Mảng được sắp xếp không giảm. Nhập thêm số nguyên `x` cần tìm. In một chỉ số có giá trị bằng `x` hoặc `-1` nếu không tìm thấy.

## Mô tả giải thuật

1. Khi `x` còn trong khoảng giá trị hai đầu, ước lượng vị trí theo tỉ lệ `trai + (x - a[trai]) * (phai - trai) / (a[phai] - a[trai])`. Tính hiệu và tích bằng `long long` để tránh tràn với khóa 32 bit.
2. Nếu hai đầu có cùng giá trị, mọi phần tử trong đoạn đều bằng `x`, trả về cận trái ngay để tránh chia cho 0. Nếu giá trị ước lượng khác `x`, loại phía không thể chứa khóa và tiếp tục.

## Độ phức tạp

Trung bình $O(\log\log n)$ với dữ liệu phân bố đều. Trường hợp xấu nhất $O(n)$ khi các giá trị phân bố lệch. Bộ nhớ phụ $O(1)$.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
10 20 30 40 50
40
```

**Output**

```text
Vi tri: 3
```

### Test case 2

**Input**

```text
3
6 6 6
6
```

**Output**

```text
Vi tri: 0
```

### Test case 3

**Input**

```text
3
-2147483648 0 2147483647
0
```

**Output**

```text
Vi tri: 1
```

### Test case 4

**Input**

```text
8
1 2 2 2 4 5 6 9
3
```

**Output**

```text
Vi tri: -1
```

### Test case 5

**Input**

```text
0
1
```

**Output**

```text
Vi tri: -1
```
