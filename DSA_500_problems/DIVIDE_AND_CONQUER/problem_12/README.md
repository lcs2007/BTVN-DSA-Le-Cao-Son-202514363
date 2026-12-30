# Bài 12. Tìm giá trị nhỏ nhất và lớn nhất với ít phép so sánh

[Đề bài gốc](https://www.techiedelight.com/find-minimum-maximum-element-array-using-minimum-comparisons/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. In hai giá trị cực trị của mảng. Với mảng rỗng, in `Mang rong`.

## Mô tả giải thuật

1. Nếu `n` lẻ, dùng phần tử đầu làm cả hai cực trị. Nếu `n` chẵn và dương, so sánh hai phần tử đầu một lần để khởi tạo. Phần còn lại luôn chia được thành các cặp.
2. So sánh hai số trong mỗi cặp. Chỉ số nhỏ hơn mới cần so với cực tiểu và chỉ số lớn hơn mới cần so với cực đại. Tổng cộng mỗi cặp cần ba phép so sánh giá trị.

## Độ phức tạp

Với $n>0$, số lần so sánh giá trị là $3n/2-2$ khi chẵn và $3(n-1)/2$ khi lẻ. Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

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
Nho nhat: -2
Lon nhat: 4
```

### Test case 2

**Input**

```text
5
9 7 3 -5 12
```

**Output**

```text
Nho nhat: -5
Lon nhat: 12
```

### Test case 3

**Input**

```text
1
8
```

**Output**

```text
Nho nhat: 8
Lon nhat: 8
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Mang rong
```
