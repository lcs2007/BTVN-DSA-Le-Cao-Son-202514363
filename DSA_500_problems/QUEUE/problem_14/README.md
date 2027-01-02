# Bài 14. Duyệt cây theo tầng từ dưới lên

[Đề bài gốc](https://www.techiedelight.com/reverse-level-order-traversal-binary-tree/) · [Mã nguồn C](problem_14.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In từng tầng từ dưới lên và từ trái sang phải trên một dòng. Cây rỗng in `NULL`.

## Mô tả giải thuật

1. Đưa gốc vào hàng đợi. Mỗi lượt chốt vị trí cuối tầng hiện tại rồi thêm con trái trước con phải. Mảng `moc` lưu vị trí bắt đầu mỗi tầng.
2. Đọc các tầng từ cuối về đầu, vẫn giữ thứ tự trong mỗi tầng.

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
4 5 6 7 2 3 1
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
7 8 9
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
