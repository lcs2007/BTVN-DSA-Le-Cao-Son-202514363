# Bài 7. Duyệt cây theo mức (Level Order)

[Đề bài gốc](https://www.techiedelight.com/level-order-traversal-binary-tree/) · [Mã nguồn C](problem_7.c)

In các mức từ gốc xuống lá, mỗi mức từ trái sang phải.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

Đưa gốc vào hàng đợi nếu cây có nút. Lấy nút đầu hàng, in giá trị rồi thêm lần lượt con trái và con phải vào cuối hàng.

Các nút cùng mức đã nằm trong hàng đợi trước khi con của chúng được thêm vào. Vì thế thứ tự lấy ra chính là thứ tự cần in.

## Độ phức tạp

Gọi $n$ là số nút. Thời gian $O(n)$ và bộ nhớ $O(n)$ cho hàng đợi tuyến tính. Mỗi nút vào và ra khỏi hàng đúng một lần.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Level order: 1 2 3 4 5 6 7
```

### Test case 2

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Level order: 1 2 3 4
```

### Test case 3

**Input**

```text
#
```

**Output**

```text
Level order:
```
