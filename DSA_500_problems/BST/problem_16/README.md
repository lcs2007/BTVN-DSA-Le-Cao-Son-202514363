# Bài 16. Thay mỗi phần tử bằng số nhỏ nhất lớn hơn nó ở bên phải

[Đề bài gốc](https://www.techiedelight.com/replace-every-element-array-least-greater-element-right/) · [Mã nguồn C](problem_16.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 1000 và `n` số nguyên. Với mỗi vị trí, in giá trị nhỏ nhất lớn hơn phần tử hiện tại ở phía bên phải. Dùng `-1` khi không có đáp án.

## Mô tả giải thuật

1. Quét mảng từ phải sang trái. Trước khi xử lý vị trí `i`, BST chứa các giá trị gốc ở những vị trí sau `i`. Tìm khóa liền sau bằng cách lưu ứng viên khi đi trái và đi phải khi khóa chưa đủ lớn.
2. Lưu giá trị cũ vào `x` trước khi ghi đáp án vào mảng. Chèn `x` vào cây cho lượt tiếp theo. Ví dụ trong `5 9 6`, đáp án cho 5 là 6 dù 9 ở gần hơn.

## Độ phức tạp

Mỗi vị trí cần một lần tìm và một lần chèn. Tổng thời gian $O(nh)$ với chiều cao $h$, tức $O(n\log n)$ nếu cây cân bằng và $O(n^2)$ nếu cây lệch. Bộ nhớ $O(n)$ cho cây và ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
10
10 100 93 32 35 65 80 90 94 6
```

**Output**

```text
Ket qua: 32 -1 94 35 65 80 90 94 -1 -1
```

### Test case 2

**Input**

```text
3
5 9 6
```

**Output**

```text
Ket qua: 6 -1 -1
```

### Test case 3

**Input**

```text
4
4 3 2 1
```

**Output**

```text
Ket qua: -1 -1 -1 -1
```

### Test case 4

**Input**

```text
4
2 2 3 3
```

**Output**

```text
Ket qua: 3 3 -1 -1
```

### Test case 5

**Input**

```text
0
```

**Output**

```text
Ket qua:
```
