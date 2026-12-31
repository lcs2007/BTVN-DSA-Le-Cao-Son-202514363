# Bài 16. Trộn hai danh sách đã sắp xếp

[Đề bài gốc](https://www.techiedelight.com/merge-given-sorted-linked-lists/) · [Mã nguồn C](problem_16.c)

## Dữ liệu vào và kết quả

Nhập độ dài và các số nguyên của danh sách A, sau đó nhập tương tự cho B. Mỗi danh sách có từ 0 đến 100000 nút. Cả hai danh sách phải không giảm. In danh sách kết quả theo thứ tự không giảm, giữ mọi bản sao.

## Mô tả giải thuật

1. So sánh hai nút đầu. Nối nút nhỏ hơn vào cuối kết quả rồi tiến con trỏ của danh sách vừa lấy. Nếu hai giá trị bằng nhau, ưu tiên nút thuộc A.
2. Con trỏ `cuoi` lưu địa chỉ liên kết cần điền tiếp theo. Khi một danh sách hết nút, gắn toàn bộ phần còn lại của danh sách kia vào liên kết này.

## Độ phức tạp

Với độ dài $n,m$, thời gian tối đa $O(n+m)$ và bộ nhớ phụ $O(1)$ do dùng lại các nút.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 4 7
4
2 3 5 6
```

**Output**

```text
1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7 -> NULL
```

### Test case 2

**Input**

```text
2
-1 2
3
-1 2 2
```

**Output**

```text
-1 -> -1 -> 2 -> 2 -> 2 -> NULL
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
5 -> 6 -> NULL
```

### Test case 4

**Input**

```text
0
0
```

**Output**

```text
NULL
```
