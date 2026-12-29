# Bài 9. Duyệt cây theo mức đảo ngược (Reverse Level Order)

[Đề bài gốc](https://www.techiedelight.com/reverse-level-order-traversal-binary-tree/) · [Mã nguồn C](problem_9.c)

In từ mức sâu nhất lên gốc, giữ thứ tự trái sang phải trong mỗi mức.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

Duyệt BFS nhưng thêm con phải trước con trái. Giữ lại các phần tử đã đọc ở đầu mảng hàng đợi.

Đọc ngược toàn bộ mảng. Phép đảo này đưa mức sâu nhất lên đầu và đồng thời khôi phục thứ tự trái sang phải trong từng mức.

## Độ phức tạp

Gọi $n$ là số nút. Thời gian $O(n)$ cho hai lượt duyệt. Mảng hàng đợi dùng $O(n)$ bộ nhớ và được dùng lại để in ngược.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Reverse level order: 4 5 6 7 2 3 1
```

### Test case 2

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Reverse level order: 4 2 3 1
```

### Test case 3

**Input**

```text
#
```

**Output**

```text
Reverse level order:
```
