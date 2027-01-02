# Bài 14. Tách danh sách thành hai dãy xen kẽ

[Đề bài gốc](https://www.techiedelight.com/split-linked-list-into-two-lists-list-containing-alternating-elements/) · [Mã nguồn C](problem_14.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Đếm từ 1, đưa vị trí lẻ vào A và vị trí chẵn vào B.

## Mô tả giải thuật

1. Hai con trỏ `a` và `b` giữ địa chỉ liên kết cuối còn trống của mỗi danh sách. Mỗi lượt nối một nút vào A, rồi nếu còn nút thì nối nút tiếp theo vào B.
2. Gán `NULL` ở cuối cả hai danh sách để cắt liên kết cũ. Nếu số nút lẻ thì A nhiều hơn B đúng một nút.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
A: 1 -> 3 -> 5 -> NULL
B: 2 -> 4 -> NULL
```

### Test case 2

**Input**

```text
6
1 2 3 4 5 6
```

**Output**

```text
A: 1 -> 3 -> 5 -> NULL
B: 2 -> 4 -> 6 -> NULL
```

### Test case 3

**Input**

```text
1
8
```

**Output**

```text
A: 8 -> NULL
B: NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
A: NULL
B: NULL
```
