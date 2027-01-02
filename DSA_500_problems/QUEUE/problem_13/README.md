# Bài 13. Duyệt cây theo hình xoắn ốc

[Đề bài gốc](https://www.techiedelight.com/spiral-order-traversal-binary-tree/) · [Mã nguồn C](problem_13.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In các tầng theo hướng xen kẽ, tầng gốc từ trái qua phải trên một dòng. Cây rỗng in `NULL`.

## Mô tả giải thuật

1. Đưa gốc vào hàng đợi. Mỗi lượt chốt vị trí cuối tầng hiện tại rồi thêm con trái trước con phải. Mảng `moc` lưu vị trí bắt đầu mỗi tầng.
2. Tầng chẵn tính từ 0 đọc xuôi, tầng lẻ đọc ngược. Không thay đổi thứ tự đưa con vào hàng.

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
1 3 2 4 5 6 7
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
