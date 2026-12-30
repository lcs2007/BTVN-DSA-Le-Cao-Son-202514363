# Bài 6. Tìm số nguyên không âm nhỏ nhất còn thiếu

[Đề bài gốc](https://www.techiedelight.com/find-smallest-missing-element-sorted-array/) · [Mã nguồn C](problem_6.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. Các phần tử là số nguyên không âm, phân biệt và xếp tăng dần.

## Mô tả giải thuật

1. Vì dãy tăng nghiêm ngặt và bắt đầu từ số không âm, luôn có `a[i] >= i`. Nếu `a[giua] == giua`, mọi số từ 0 đến `giua` đều có mặt. Tiếp tục ở nửa phải.
2. Nếu `a[giua] > giua`, số thiếu đầu tiên không vượt quá `giua`. Thu cận phải về `giua`. Khi hai cận gặp nhau, trả về chỉ số ấy. Nếu mảng chứa đủ từ 0 đến `n-1`, kết quả là `n`.

## Độ phức tạp

Thời gian $O(\log n)$ do mỗi bước thu hẹp phạm vi xuống khoảng một nửa. Bộ nhớ phụ $O(1)$.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
0 1 2 4 7
```

**Output**

```text
3
```

### Test case 2

**Input**

```text
3
1 2 3
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
3
0 1 2
```

**Output**

```text
3
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
0
```
