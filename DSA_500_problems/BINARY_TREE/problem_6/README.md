# Bài 6. Duyệt cây theo hậu thứ tự (Postorder)

[Đề bài gốc](https://www.techiedelight.com/postorder-tree-traversal-iterative-recursive/) · [Mã nguồn C](problem_6.c)

Thứ tự duyệt là **trái → phải → gốc**.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

**Đệ quy.** Duyệt xong cả cây con trái và cây con phải mới in gốc. Bỏ qua cây rỗng.

**Dùng vòng lặp.** Đưa đường đi bên trái vào stack. Xem nút trên đỉnh và so sánh con phải với `last`, nút vừa in. Nếu nhánh phải còn chưa duyệt thì đi sang phải. Nếu đã duyệt cả hai nhánh, in nút trên đỉnh, cập nhật `last` và lấy nút ra.

## Độ phức tạp

Gọi $n$ là số nút và $h$ là chiều cao cây. Mỗi cách mất $O(n)$ thời gian vì mỗi nút chỉ được in một lần và được đưa vào, lấy ra khỏi ngăn xếp một lần. Độ sâu ngăn xếp tối đa là $O(h)$.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Recursive: 4 5 2 6 7 3 1
Iterative: 4 5 2 6 7 3 1
```

### Test case 2

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Recursive: 4 2 3 1
Iterative: 4 2 3 1
```

### Test case 3

**Input**

```text
#
```

**Output**

```text
Recursive:
Iterative:
```
