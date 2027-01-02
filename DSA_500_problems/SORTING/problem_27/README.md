# Bài 27. Sắp xếp vun đống (Heap Sort)

[Đề bài gốc](https://www.techiedelight.com/heap-sort-place-place-implementation-c-c/) · [Mã nguồn C](problem_27.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int`. In dãy đã sắp xếp không giảm.

## Mô tả giải thuật

1. Vun từ nút cha cuối cùng về gốc để tạo Max Heap. Mỗi lần vun, chọn con lớn hơn và đưa nó lên nếu giá trị đang xét nhỏ hơn con đó.
2. Đổi gốc với phần tử cuối vùng chưa sắp xếp. Thu nhỏ vùng này một vị trí rồi vun lại từ gốc. Sau mỗi lượt, phần tử lớn nhất còn lại đã nằm đúng vị trí.

## Độ phức tạp

Dựng đống mất $O(n)$, lấy lần lượt các phần tử mất $O(n\log n)$. Dùng vòng lặp và sắp xếp tại chỗ nên bộ nhớ phụ là $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
4 1 5 2 3
```

**Output**

```text
Ket qua: 1 2 3 4 5
```

### Test case 2

**Input**

```text
5
-2 0 -2 8 3
```

**Output**

```text
Ket qua: -2 -2 0 3 8
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Ket qua:
```
