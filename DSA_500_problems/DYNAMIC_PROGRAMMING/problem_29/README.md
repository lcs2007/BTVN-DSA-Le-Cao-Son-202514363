# Bài 29. Cắt thanh để tích độ dài lớn nhất

[Đề bài gốc](https://www.techiedelight.com/maximum-product-rod-cutting/) · [Mã nguồn C](problem_29.c)

## Dữ liệu vào và kết quả

Nhập chiều dài nguyên `n` từ 1 đến 118. In tích lớn nhất của độ dài các đoạn nguyên dương. Có thể giữ nguyên thanh. Giới hạn này giúp kết quả nằm trong kiểu `long long` 64 bit.

## Mô tả giải thuật

1. Khởi tạo `tich[dai] = dai` cho phương án giữ nguyên. Thử từng đoạn đầu từ 1 tới `dai - 1` và nhân độ dài đoạn đầu với tích tốt nhất của phần còn lại.
2. Cập nhật khi có tích lớn hơn. Vì phần còn lại ngắn hơn thanh đang xét nên kết quả đó đã có sẵn. Ví dụ 8 tách thành 2, 3 và 3 cho tích 18.

## Độ phức tạp

Thử mọi độ dài đoạn đầu cho từng độ dài thanh mất $O(n^2)$ thời gian và $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1
```

**Output**

```text
Tich lon nhat: 1
```

### Test case 2

**Input**

```text
4
```

**Output**

```text
Tich lon nhat: 4
```

### Test case 3

**Input**

```text
8
```

**Output**

```text
Tich lon nhat: 18
```

### Test case 4

**Input**

```text
15
```

**Output**

```text
Tich lon nhat: 243
```
