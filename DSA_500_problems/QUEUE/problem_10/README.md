# Bài 10. Chiều cao của cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/calculate-height-binary-tree-iterative-recursive/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. In chiều cao tính theo số tầng bằng đệ quy rồi bằng hàng đợi, mỗi cách một dòng.

## Mô tả giải thuật

1. Chiều cao của nút bằng một cộng chiều cao lớn hơn trong hai cây con. Liên kết trống có chiều cao 0.
2. Cách lặp chốt ranh giới sau mỗi tầng rồi tăng chiều cao một lần, không đếm các con vừa thêm vào tầng hiện tại.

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
3
3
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
