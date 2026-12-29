# Bài 4. Duyệt cây theo trung thứ tự (Inorder)

[Đề bài gốc](https://www.techiedelight.com/inorder-tree-traversal-iterative-recursive/) · [Mã nguồn C](problem_4.c)

Thứ tự duyệt là **trái → gốc → phải**.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

**Đệ quy.** Duyệt cây con trái, in giá trị tại gốc rồi duyệt cây con phải. Dừng khi gặp cây rỗng.

**Dùng vòng lặp.** Đẩy các nút trên đường đi sang trái vào stack. Khi hết nhánh trái, lấy nút trên cùng ra, in giá trị rồi chuyển sang nhánh phải của nút đó.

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
Recursive: 4 2 5 1 6 3 7
Iterative: 4 2 5 1 6 3 7
```

### Test case 2

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Recursive: 2 4 1 3
Iterative: 2 4 1 3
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
