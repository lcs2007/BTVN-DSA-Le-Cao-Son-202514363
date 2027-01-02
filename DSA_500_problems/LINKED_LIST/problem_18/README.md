# Bài 18. Tìm giao của hai danh sách đã sắp xếp

[Đề bài gốc](https://www.techiedelight.com/intersection-two-given-sorted-linked-lists/) · [Mã nguồn C](problem_18.c)

## Dữ liệu vào và kết quả

Nhập độ dài và các số nguyên của A rồi nhập tương tự cho B. Mỗi danh sách có từ 0 đến 100000 nút. Hai dãy không giảm. Mỗi giá trị xuất hiện trong kết quả với số lần bằng số lần nhỏ hơn trong hai dãy.

## Mô tả giải thuật

1. Dùng hai con trỏ tại đầu A và B. Nếu hai giá trị khác nhau thì tiến bên nhỏ hơn vì nó không thể khớp với phần còn lại của bên kia.
2. Khi hai giá trị bằng nhau, tạo một nút mới cho kết quả và tiến cả hai bên. Dừng khi một danh sách cạn. Hai danh sách đầu vào vẫn nguyên vẹn đến khi được giải phóng.

## Độ phức tạp

Thời gian $O(n+m)$ với hai độ dài $n,m$. Bộ nhớ $O(r)$ cho $r$ nút kết quả và $O(1)$ cho con trỏ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
1 4 7 10
5
2 4 6 8 10
```

**Output**

```text
4 -> 10 -> NULL
```

### Test case 2

**Input**

```text
4
1 2 2 2
3
2 2 4
```

**Output**

```text
2 -> 2 -> NULL
```

### Test case 3

**Input**

```text
2
1 3
2
2 4
```

**Output**

```text
NULL
```

### Test case 4

**Input**

```text
0
1
5
```

**Output**

```text
NULL
```
