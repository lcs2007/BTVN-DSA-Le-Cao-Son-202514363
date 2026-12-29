# Bài 4. Dựng BST cân bằng từ dãy khóa

[Đề bài gốc](https://www.techiedelight.com/construct-balanced-bst-given-keys/) · [Mã nguồn C](problem_4.c)

Tạo BST cân bằng về chiều cao và in tiền tự (gốc, trái, phải).

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int`. Bỏ qua khóa trùng.

## Mô tả giải thuật

1. Sắp xếp tăng bằng `qsort`, rồi dồn các giá trị khác nhau về đầu mảng. Gọi `m` là số khóa còn lại.
2. Chọn phần tử giữa làm gốc. Nếu đoạn có số phần tử chẵn thì chọn phần tử giữa bên trái. Dựng hai cây con từ hai đoạn còn lại. Vì số phần tử hai đoạn chênh nhau tối đa một và quy tắc được áp dụng ở mọi mức, độ cao hai nhánh chênh nhau tối đa một.

## Độ phức tạp

Sắp xếp thường mất $O(n\log n)$ thời gian, phụ thuộc triển khai `qsort`. Lọc trùng mất $O(n)$, dựng và in cây mất $O(m)$. Mảng đầu vào chiếm $O(n)$, cây chiếm $O(m)$ và ngăn xếp dựng cây dùng $O(\log(m+1))$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
8 3 10 1 6 9 14
```

**Output**

```text
Tien tu: 8 3 1 6 10 9 14
```

### Test case 2

**Input**

```text
5
5 1 3 1 2
```

**Output**

```text
Tien tu: 2 1 3 5
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Tien tu:
```
