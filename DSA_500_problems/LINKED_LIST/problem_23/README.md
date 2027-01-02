# Bài 23. Chèn xen kẽ các nút của B vào A

[Đề bài gốc](https://www.techiedelight.com/merge-alternate-nodes-two-linked-lists-first-list/) · [Mã nguồn C](problem_23.c)

## Dữ liệu vào và kết quả

Nhập độ dài và các số nguyên của A rồi nhập tương tự cho B. Mỗi danh sách có từ 0 đến 100000 nút. In A sau khi chèn và phần còn lại của B.

## Mô tả giải thuật

1. Với mỗi nút ban đầu của A, tách nút đầu của B. Cho nút này trỏ đến nút kế tiếp của A rồi nối nó ngay sau nút A đang xét.
2. Tiến đến nút gốc tiếp theo của A. Dừng khi A hoặc B cạn. Nếu B dài hơn A, các nút chưa dùng vẫn thuộc B.

## Độ phức tạp

Thao tác chèn mất $O(\min(n,m))$ thời gian và $O(1)$ bộ nhớ phụ. Đọc và in mất $O(n+m)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 2 3
5
4 5 6 7 8
```

**Output**

```text
A: 1 -> 4 -> 2 -> 5 -> 3 -> 6 -> NULL
B: 7 -> 8 -> NULL
```

### Test case 2

**Input**

```text
3
1 2 3
1
9
```

**Output**

```text
A: 1 -> 9 -> 2 -> 3 -> NULL
B: NULL
```

### Test case 3

**Input**

```text
0
2
5 6
```

**Output**

```text
A: NULL
B: 5 -> 6 -> NULL
```

### Test case 4

**Input**

```text
1
8
0
```

**Output**

```text
A: 8 -> NULL
B: NULL
```
