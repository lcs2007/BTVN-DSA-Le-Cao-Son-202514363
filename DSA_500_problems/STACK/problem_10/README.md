# Bài 10. Tìm các tổ tiên của một nút

[Đề bài gốc](https://www.techiedelight.com/find-ancestors-of-given-node-binary-tree/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. Nhập thêm mã nút cần tìm. In giá trị các tổ tiên từ cha đến gốc, hoặc `NONE` nếu không có.

## Mô tả giải thuật

1. Duyệt sâu bằng ngăn xếp và ghi cha mỗi khi đưa một con vào.
2. Khi thấy nút đích, lần theo các mã cha tới gốc. Mã nút phân biệt được cả các nút trùng giá trị.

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
6
```

**Output**

```text
3 1
```

### Test case 2

**Input**

```text
3
9 0 2
8 3 0
7 0 0
3
```

**Output**

```text
8 9
```

### Test case 3

**Input**

```text
1
5 0 0
1
```

**Output**

```text
NONE
```
