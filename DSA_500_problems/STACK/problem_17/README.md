# Bài 17. In đường đi từ mỗi lá về gốc

[Đề bài gốc](https://www.techiedelight.com/print-leaf-to-root-path-binary-tree/) · [Mã nguồn C](problem_17.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In một dòng cho mỗi lá từ trái sang phải. Cây rỗng in `NULL`.

## Mô tả giải thuật

1. Đẩy con phải trước con trái để duyệt nhánh trái trước. Khi thêm nút con, lưu mã cha.
2. Ở nút lá, lần theo cha đến gốc và in các giá trị. Các lá dùng chung thông tin về tổ tiên.

## Độ phức tạp

Nếu in tổng cộng L giá trị thì thời gian $O(n+L)$, bộ nhớ $O(n)$.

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
4 2 1
5 2 1
6 3 1
7 3 1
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
