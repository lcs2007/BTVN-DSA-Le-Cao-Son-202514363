# Bài 3. Xóa cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/delete-given-binary-tree-iterative-recursive/) · [Mã nguồn C](problem_3.c)

Giải phóng từng nút được cấp phát động và đặt con trỏ gốc về `NULL`. Chương trình tạo hai bản sao độc lập bằng `malloc` để thử hai cách xóa trên cùng dữ liệu.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

**Đệ quy.** Duyệt hậu thứ tự. Xóa cây con trái, xóa cây con phải, sau đó gọi `free` cho nút hiện tại. Truyền địa chỉ con trỏ để đặt lại con trỏ sau khi xóa.

**Dùng vòng lặp.** Lấy một nút từ stack và lưu hai con của nó vào stack trước khi gọi `free`. Nhờ vậy các nút con vẫn truy cập được sau khi nút cha đã được giải phóng. Cuối cùng đặt gốc về `NULL`.

## Độ phức tạp

Gọi $n$ là số nút và $h$ là chiều cao cây. Mỗi cách xóa mất $O(n)$ thời gian và dùng $O(h)$ vị trí trên ngăn xếp. Hai bản sao phục vụ kiểm thử chiếm thêm $O(n)$ bộ nhớ. `EMPTY` cho biết con trỏ gốc đã về `NULL`.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Recursive: EMPTY
Iterative: EMPTY
```

### Test case 2

**Input**

```text
1 # 2 # 3 # #
```

**Output**

```text
Recursive: EMPTY
Iterative: EMPTY
```

### Test case 3

**Input**

```text
#
```

**Output**

```text
Recursive: EMPTY
Iterative: EMPTY
```
