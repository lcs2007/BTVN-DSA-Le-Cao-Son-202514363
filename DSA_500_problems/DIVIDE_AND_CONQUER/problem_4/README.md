# Bài 4. Tìm vị trí đầu và cuối của một số

[Đề bài gốc](https://www.techiedelight.com/find-first-or-last-occurrence-of-a-given-number-sorted-array/) · [Mã nguồn C](problem_4.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. Mảng được sắp xếp không giảm. Nhập thêm số nguyên `x` cần tìm.

## Mô tả giải thuật

1. Tìm nhị phân trên đoạn nửa mở `[trai, phai)`. Lần đầu, nếu phần tử giữa nhỏ hơn `x` thì bỏ nửa trái. Nếu lớn hơn hoặc bằng `x`, giữ vị trí giữa làm cận phải. Điểm dừng là chỉ số đầu tiên có giá trị ít nhất bằng `x`.
2. Lần thứ hai bỏ qua cả phần tử bằng `x` để tìm vị trí đầu tiên lớn hơn `x`. Nếu hai biên trùng nhau thì `x` vắng mặt. Nếu khác, lấy biên đầu và biên sau trừ 1.

## Độ phức tạp

Thời gian $O(\log n)$ do mỗi bước thu hẹp phạm vi xuống khoảng một nửa. Bộ nhớ phụ $O(1)$.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8
1 2 2 2 4 5 6 9
2
```

**Output**

```text
Dau: 1
Cuoi: 3
```

### Test case 2

**Input**

```text
8
1 2 2 2 4 5 6 9
3
```

**Output**

```text
Khong tim thay
```

### Test case 3

**Input**

```text
3
7 7 7
7
```

**Output**

```text
Dau: 0
Cuoi: 2
```

### Test case 4

**Input**

```text
0
1
```

**Output**

```text
Khong tim thay
```
