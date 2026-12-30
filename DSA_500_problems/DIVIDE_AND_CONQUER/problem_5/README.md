# Bài 5. Đếm số lần xuất hiện của một số

[Đề bài gốc](https://www.techiedelight.com/count-occurrences-number-sorted-array-duplicates/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. Mảng được sắp xếp không giảm. Nhập thêm số nguyên `x` cần tìm.

## Mô tả giải thuật

1. Dùng hai lần tìm kiếm nhị phân để xác định `dau`, vị trí đầu tiên có giá trị từ `x` trở lên, và `sau`, vị trí đầu tiên có giá trị lớn hơn `x`. Nếu không có vị trí thỏa mãn thì dùng `n`.
2. Mọi phần tử bằng `x` nằm liên tiếp trong đoạn `[dau, sau)`. Độ dài `sau - dau` chính là số lần xuất hiện. Ví dụ các chỉ số 1, 2, 3 tạo thành đoạn `[1, 4)` dài 3.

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
So lan: 3
```

### Test case 2

**Input**

```text
8
1 2 2 2 4 5 6 9
0
```

**Output**

```text
So lan: 0
```

### Test case 3

**Input**

```text
4
5 5 5 5
5
```

**Output**

```text
So lan: 4
```

### Test case 4

**Input**

```text
0
9
```

**Output**

```text
So lan: 0
```
