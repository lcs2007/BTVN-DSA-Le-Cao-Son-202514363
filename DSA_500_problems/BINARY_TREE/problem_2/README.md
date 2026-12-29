# Bài 2. Tính chiều cao cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/calculate-height-binary-tree-iterative-recursive/) · [Mã nguồn C](problem_2.c)

Chiều cao được tính bằng số nút trên đường dài nhất từ gốc đến lá. Cây rỗng cao 0, cây chỉ có gốc cao 1.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

**Đệ quy.** Tính chiều cao hai cây con. Gốc đóng góp thêm một mức nên kết quả là $1 + \\max(h_L, h_R)$.

**Dùng vòng lặp.** Duyệt theo chiều rộng (BFS). Ghi lại `rear` trước khi xử lý mỗi mức để tách các nút hiện tại khỏi các nút con vừa thêm. Tăng chiều cao sau khi xử lý xong một mức.

## Độ phức tạp

Gọi $n$ là số nút và $h$ là chiều cao cây. Cả hai cách mất $O(n)$ thời gian. Đệ quy dùng $O(h)$ bộ nhớ. Hàng đợi tuyến tính ghi tổng cộng $n$ phần tử, dùng $O(n)$ chỗ lưu trữ.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Recursive: 3
Iterative: 3
```

### Test case 2

**Input**

```text
1 # 2 # 3 # #
```

**Output**

```text
Recursive: 3
Iterative: 3
```

### Test case 3

**Input**

```text
9 # #
```

**Output**

```text
Recursive: 1
Iterative: 1
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
Recursive: 0
Iterative: 0
```
