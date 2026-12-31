# Bài 80. Đếm các trị tuyệt đối khác nhau trong mảng đã sắp xếp

[Đề bài gốc](https://www.techiedelight.com/count-distinct-absolute-values-sorted-array/) · [Mã nguồn C](problem_80.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 và `n` số nguyên theo thứ tự không giảm. In số lượng trị tuyệt đối khác nhau.

## Mô tả giải thuật

1. Trị tuyệt đối lớn nhất trong đoạn đang xét luôn nằm ở một trong hai đầu. Lấy giá trị lớn hơn trong hai trị tuyệt đối rồi tăng biến đếm một lần.
2. Dịch cả hai đầu vào trong để bỏ hết các giá trị có cùng độ lớn. Nhờ đó `-3` và `3` chỉ được đếm một lần. Hàm `llabs` tính trên `long long` để xử lý cả số nhỏ nhất của kiểu `int` 32 bit.

## Độ phức tạp

Mỗi phần tử bị bỏ qua đúng một lần. Thời gian $O(n)$ và bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
-1 -1 0 1 1 1
```

**Output**

```text
2
```

### Test case 2

**Input**

```text
5
-2147483648 -2 0 2 3
```

**Output**

```text
4
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
0
```
