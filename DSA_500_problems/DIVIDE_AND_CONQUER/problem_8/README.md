# Bài 8. Tìm kiếm trong mảng gần sắp xếp

[Đề bài gốc](https://www.techiedelight.com/search-nearly-sorted-array-ologn-time/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. Mỗi phần tử lệch tối đa một vị trí so với thứ tự tăng dần. Nhập thêm khóa `x`. In một chỉ số tìm được hoặc `-1` nếu vắng mặt.

## Mô tả giải thuật

1. Kiểm tra phần tử giữa và hai vị trí kề còn thuộc đoạn tìm kiếm. Bước này xử lý trường hợp hai phần tử cạnh nhau đã đổi chỗ.
2. Nếu `x` lớn hơn phần tử giữa, các vị trí từ `giua - 2` trở về trước không thể chứa `x`. Ba vị trí ở giữa đã được kiểm tra nên tìm tiếp từ `giua + 2`. Làm đối xứng khi `x` nhỏ hơn.

## Độ phức tạp

Thời gian $O(\log n)$ do mỗi bước thu hẹp phạm vi xuống khoảng một nửa. Bộ nhớ phụ $O(1)$.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
2 1 4 3 6 5
3
```

**Output**

```text
Vi tri: 3
```

### Test case 2

**Input**

```text
4
2 1 4 3
2
```

**Output**

```text
Vi tri: 0
```

### Test case 3

**Input**

```text
3
1 3 2
5
```

**Output**

```text
Vi tri: -1
```

### Test case 4

**Input**

```text
0
1
```

**Output**

```text
Vi tri: -1
```
