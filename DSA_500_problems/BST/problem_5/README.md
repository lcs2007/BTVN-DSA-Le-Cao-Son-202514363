# Bài 5. Kiểm tra một cây nhị phân có phải BST

[Đề bài gốc](https://www.techiedelight.com/determine-given-binary-tree-is-a-bst-or-not/) · [Mã nguồn C](problem_5.c)

Kiểm tra mọi khóa bên trái nhỏ hơn gốc và mọi khóa bên phải lớn hơn gốc tại tất cả các cây con. Khóa trùng làm cây không hợp lệ.

## Dữ liệu vào

Nhập cây theo thứ tự gốc → trái → phải. Dùng `#` cho mỗi nhánh rỗng. Ví dụ `2 1 # # 3 # #` biểu diễn gốc 2 với hai con 1 và 3. Cây có tối đa 1000 nút, mỗi khóa là số nguyên `int`.

## Mô tả giải thuật

1. Đọc nguyên cấu trúc bằng tiền tự. Mỗi nút nhận khoảng mở `(duoi, tren)` do các tổ tiên quy định. Nếu giá trị `x` nằm ngoài khoảng hoặc bằng một cận, trả về sai.
2. Nhánh trái nhận khoảng `(duoi, x)`, nhánh phải nhận `(x, tren)`. Dùng cận `long long` để nhận cả hai giá trị biên của `int` 32 bit. Ví dụ 12 nằm bên phải 5 nhưng vẫn vi phạm nếu 5 là con trái của 10.

## Độ phức tạp

Với $n$ nút và chiều cao $h$, kiểm tra mất $O(n)$ thời gian trong trường hợp xấu nhất và $O(h)$ ngăn xếp. Cây đầu vào chiếm $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8 3 1 # # 6 # # 10 # #
```

**Output**

```text
La BST
```

### Test case 2

**Input**

```text
10 5 # 12 # # 15 # #
```

**Output**

```text
Khong la BST
```

### Test case 3

**Input**

```text
4 4 # # #
```

**Output**

```text
Khong la BST
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
La BST
```

### Test case 5

**Input**

```text
0 -2147483648 # # 2147483647 # #
```

**Output**

```text
La BST
```
