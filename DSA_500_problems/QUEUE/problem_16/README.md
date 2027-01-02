# Bài 16. Hình chiếu bên trái của cây

[Đề bài gốc](https://www.techiedelight.com/print-left-view-of-binary-tree/) · [Mã nguồn C](problem_16.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In các nút nhìn thấy từ bên trái trên một dòng. Cây rỗng in `NULL`.

## Mô tả giải thuật

1. Đưa gốc vào hàng đợi. Mỗi lượt chốt vị trí cuối tầng hiện tại rồi thêm con trái trước con phải. Mảng `moc` lưu vị trí bắt đầu mỗi tầng.
2. Phần tử đầu tiên trong mỗi tầng là nút ngoài cùng bên trái, kể cả khi nó thuộc cây con phải.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ $O(n)$ kể cả cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
1 2 3
2 4 5
3 6 7
4 0 0
5 0 0
6 0 0
7 0 0
```

**Output**

```text
1 2 4
```

### Test case 2

**Input**

```text
3
9 0 2
8 3 0
7 0 0
```

**Output**

```text
9 8 7
```

### Test case 3

**Input**

```text
1
5 0 0
```

**Output**

```text
5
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
