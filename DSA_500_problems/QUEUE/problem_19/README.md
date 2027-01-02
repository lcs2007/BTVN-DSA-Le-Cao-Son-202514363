# Bài 19. Duyệt cây theo đường chéo

[Đề bài gốc](https://www.techiedelight.com/print-diagonal-traversal-binary-tree/) · [Mã nguồn C](problem_19.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In mỗi đường chéo trên một dòng. Cạnh phải giữ nguyên đường chéo, cạnh trái chuyển xuống đường tiếp theo. Cây rỗng in `NULL`.

## Mô tả giải thuật

1. Đưa gốc vào hàng đợi. Mỗi đầu nhánh được lấy ra sẽ được duyệt dọc theo các liên kết phải.
2. Gặp con trái thì đưa nó vào cuối hàng cho lượt kế tiếp. Chốt cuối hàng trước mỗi lượt để tách dòng đúng chỗ.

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
1 3 7
2 5 6
4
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
9 8
7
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
