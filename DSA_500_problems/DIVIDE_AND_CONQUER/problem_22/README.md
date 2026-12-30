# Bài 22. Sắp xếp trộn (Merge Sort)

[Đề bài gốc](https://www.techiedelight.com/merge-sort/) · [Mã nguồn C](problem_22.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. In các phần tử theo thứ tự không giảm sau nhãn `Ket qua:`.

## Mô tả giải thuật

1. Chia đoạn `[trai, phai)` thành hai nửa tại `giua`. Sắp xếp từng nửa bằng đệ quy. Đoạn có tối đa một phần tử đã có thứ tự.
2. Dùng hai con trỏ lấy phần tử nhỏ hơn ở đầu hai nửa vào mảng tạm. Khi bằng nhau chọn bên trái trước để giữ tính ổn định. Chép phần còn dư rồi sao chép đoạn đã trộn về mảng gốc.

## Độ phức tạp

Mỗi tầng trộn xử lý $O(n)$ phần tử và có $O(\log n)$ tầng. Thời gian $O(n\log n)$, mảng tạm dùng $O(n)$ bộ nhớ và ngăn xếp dùng $O(\log n)$.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 -2 4 0 3 -2
```

**Output**

```text
Ket qua: -2 -2 0 3 4 4
```

### Test case 2

**Input**

```text
4
4 3 2 1
```

**Output**

```text
Ket qua: 1 2 3 4
```

### Test case 3

**Input**

```text
1
9
```

**Output**

```text
Ket qua: 9
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Ket qua:
```
