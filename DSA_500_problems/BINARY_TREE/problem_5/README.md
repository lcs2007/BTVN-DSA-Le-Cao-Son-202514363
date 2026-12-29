# Bài 5. Duyệt cây theo tiền thứ tự (Preorder)

[Đề bài gốc](https://www.techiedelight.com/preorder-tree-traversal-iterative-recursive/) · [Mã nguồn C](problem_5.c)

Thứ tự duyệt là **gốc → trái → phải**.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

**Đệ quy.** In gốc trước, sau đó gọi lần lượt hàm duyệt cho cây con trái và phải. Bỏ qua cây rỗng.

**Dùng vòng lặp.** Đưa gốc vào stack. Mỗi lần lấy một nút ra, in giá trị rồi đẩy con phải trước con trái. Do stack lấy phần tử vào sau ra trước, nhánh trái được xử lý trước.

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
Recursive: 1 2 4 5 3 6 7
Iterative: 1 2 4 5 3 6 7
```

### Test case 2

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Recursive: 1 2 4 3
Iterative: 1 2 4 3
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
