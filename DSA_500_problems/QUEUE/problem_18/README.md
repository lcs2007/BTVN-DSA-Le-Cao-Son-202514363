# Bài 18. Kiểm tra cây nhị phân hoàn chỉnh

[Đề bài gốc](https://www.techiedelight.com/check-given-binary-tree-complete-binary-tree-not/) · [Mã nguồn C](problem_18.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In `YES` nếu mọi tầng trước tầng cuối đều đầy và các nút tầng cuối nằm sát trái. Cây rỗng được xem là hoàn chỉnh. Các trường hợp khác in `NO`.

## Mô tả giải thuật

1. Duyệt theo tầng, xét con trái trước con phải. Ghi nhận ngay khi gặp một vị trí con trống.
2. Sau khoảng trống đầu tiên, nếu còn con khác tồn tại thì có một lỗ hổng trước nút đó, vi phạm điều kiện.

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
YES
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
NO
```

### Test case 3

**Input**

```text
1
5 0 0
```

**Output**

```text
YES
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
YES
```
