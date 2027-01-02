# Bài 8. Duyệt cây theo thứ tự tiền tự

[Đề bài gốc](https://www.techiedelight.com/preorder-tree-traversal-iterative-recursive/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In hai dòng theo thứ tự gốc, trái, phải. Dòng đầu dùng đệ quy, dòng sau dùng ngăn xếp. Cây rỗng in `NULL` trên cả hai dòng.

## Mô tả giải thuật

1. Đệ quy xử lý gốc, trái, phải. Khi mã nút là 0, kết thúc nhánh.
2. Ở cách lặp, mã dương là yêu cầu duyệt cây con, mã âm là yêu cầu in nút. Đẩy các thao tác theo thứ tự ngược để thao tác cần làm trước nằm trên đỉnh.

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
1 2 4 5 3 6 7
1 2 4 5 3 6 7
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
NULL
```
