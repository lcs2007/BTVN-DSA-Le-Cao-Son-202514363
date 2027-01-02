# Bài 16. Đảo trái phải cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/invert-binary-tree-recursive-iterative/) · [Mã nguồn C](problem_16.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In tiền tự sau khi đảo bằng đệ quy và bằng ngăn xếp, mỗi cách một dòng. Cây rỗng in hai dòng `NULL`.

## Mô tả giải thuật

1. Sao chép cây để hai cách cùng xuất phát từ dữ liệu ban đầu. Đổi hai liên kết con tại từng nút bằng đệ quy.
2. Ở cách lặp, lấy một nút từ ngăn xếp, đổi con và thêm các con hiện có để xử lý tiếp. Mỗi liên kết được đổi đúng một lần.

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
1 3 7 6 2 5 4
1 3 7 6 2 5 4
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
