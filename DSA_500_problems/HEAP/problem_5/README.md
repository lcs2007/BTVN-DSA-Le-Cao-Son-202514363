# Bài 5. Kiểm tra mảng có biểu diễn Min Heap

[Đề bài gốc](https://www.techiedelight.com/check-given-array-represents-min-heap-not/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int`. Quy ước mảng rỗng cũng thỏa mãn tính chất Min Heap.

## Mô tả giải thuật

1. Mảng đánh chỉ số từ 0. Mỗi phần tử tại `i` từ 1 trở đi có cha ở `(i-1)/2` theo phép chia nguyên.
2. Nếu cha lớn hơn con thì trả về sai ngay. Nếu kiểm tra hết mọi cạnh mà cha luôn nhỏ hơn hoặc bằng con thì mảng là Min Heap.

## Độ phức tạp

Tối đa $n-1$ phép so sánh với mảng khác rỗng. Thời gian $O(n)$ và bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 3 2 7 3
```

**Output**

```text
La Min Heap
```

### Test case 2

**Input**

```text
4
1 5 2 3
```

**Output**

```text
Khong la Min Heap
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
La Min Heap
```
