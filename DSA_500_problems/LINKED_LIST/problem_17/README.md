# Bài 17. Sắp xếp trộn trên danh sách liên kết đơn

[Đề bài gốc](https://www.techiedelight.com/merge-sort-singly-linked-list/) · [Mã nguồn C](problem_17.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In danh sách theo thứ tự không giảm.

## Mô tả giải thuật

1. Dùng con trỏ chậm đi một bước và con trỏ nhanh đi hai bước. Khi con trỏ nhanh đến cuối, ngắt liên kết sau con trỏ chậm để được hai nửa. Đệ quy sắp xếp mỗi nửa cho đến khi còn tối đa một nút.
2. So sánh hai nút đầu, nối nút nhỏ hơn vào cuối kết quả. Nếu bằng nhau, lấy bên trái trước để giữ tính ổn định. Khi một nửa hết, gắn phần còn lại của nửa kia.

## Độ phức tạp

Mỗi tầng chia và trộn duyệt $O(n)$ nút, có $O(\log n)$ tầng. Tổng thời gian $O(n\log n)$, ngăn xếp đệ quy dùng $O(\log n)$ bộ nhớ và bước trộn chỉ dùng $O(1)$ biến phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 -1 3 4 0 -2
```

**Output**

```text
-2 -> -1 -> 0 -> 3 -> 4 -> 4 -> NULL
```

### Test case 2

**Input**

```text
3
9 5 1
```

**Output**

```text
1 -> 5 -> 9 -> NULL
```

### Test case 3

**Input**

```text
1
7
```

**Output**

```text
7 -> NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
NULL
```
