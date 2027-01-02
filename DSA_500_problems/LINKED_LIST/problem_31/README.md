# Bài 31. Sắp xếp danh sách chỉ chứa 0, 1 và 2

[Đề bài gốc](https://www.techiedelight.com/sort-linked-list-containing-0s-1s-2s/) · [Mã nguồn C](problem_31.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Mỗi giá trị chỉ được là 0, 1 hoặc 2. In danh sách không giảm.

## Mô tả giải thuật

1. Tạo ba nhóm, mỗi nhóm giữ đầu và đuôi. Đi qua danh sách một lần, tách từng nút và nối vào cuối nhóm ứng với giá trị của nó.
2. Bắt đầu từ nhóm 2 rồi nối nhóm 1 và nhóm 0 vào phía trước. Bỏ qua nhóm rỗng. Các nút có cùng giá trị vẫn giữ thứ tự tương đối.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
2 1 0 2 1 0 1
```

**Output**

```text
0 -> 0 -> 1 -> 1 -> 1 -> 2 -> 2 -> NULL
```

### Test case 2

**Input**

```text
4
2 0 2 0
```

**Output**

```text
0 -> 0 -> 2 -> 2 -> NULL
```

### Test case 3

**Input**

```text
3
1 1 1
```

**Output**

```text
1 -> 1 -> 1 -> NULL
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
