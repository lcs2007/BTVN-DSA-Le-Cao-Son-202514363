# Bài 11. Giải phóng cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/delete-given-binary-tree-iterative-recursive/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. Tạo hai cây cấp phát động từ dữ liệu vào. In số nút đã giải phóng bằng đệ quy và bằng hàng đợi trên hai dòng.

## Mô tả giải thuật

1. Sao chép từng nút vào vùng nhớ động. Cách đệ quy giải phóng hai cây con trước khi giải phóng cha.
2. Cách lặp lưu con vào hàng đợi trước khi giải phóng cha. Không truy cập lại nút sau khi gọi `free`. Mỗi nút chỉ được đưa vào hàng một lần.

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
7
7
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
3
3
```

### Test case 3

**Input**

```text
1
5 0 0
```

**Output**

```text
1
1
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
0
0
```
