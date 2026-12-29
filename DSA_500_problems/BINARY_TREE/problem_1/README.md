# Bài 1. Kiểm tra hai cây nhị phân có giống nhau hay không

[Đề bài gốc](https://www.techiedelight.com/check-if-two-binary-trees-are-identical-not-iterative-recursive/) · [Mã nguồn C](problem_1.c)

Hai cây giống nhau khi mọi vị trí tương ứng cùng rỗng hoặc cùng chứa một giá trị như nhau.

## Dữ liệu vào

Nhập hai cây liên tiếp, mỗi cây trên một dòng theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

**Đệ quy.** So sánh hai gốc. Nếu một gốc rỗng, cả hai phải cùng rỗng. Nếu hai giá trị bằng nhau, tiếp tục so sánh cặp cây con trái rồi cặp cây con phải.

**Dùng vòng lặp.** Lưu từng cặp con trỏ trong stack, kể cả con trỏ rỗng. Mỗi lần lấy một cặp ra, kiểm tra cấu trúc và giá trị trước khi đẩy hai cặp con vào. Chỉ cần gặp một điểm khác nhau là có thể trả về `NO`.

## Độ phức tạp

Hai cách đều mất $O(n)$ thời gian trong trường hợp xấu nhất và dùng $O(h)$ vị trí trên ngăn xếp. Ở đây $n$ là tổng số nút và $h$ là chiều cao lớn hơn của hai cây.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Recursive: YES
Iterative: YES
```

### Test case 2

**Input**

```text
1 2 # # #
1 # 2 # #
```

**Output**

```text
Recursive: NO
Iterative: NO
```

### Test case 3

**Input**

```text
1 # #
2 # #
```

**Output**

```text
Recursive: NO
Iterative: NO
```

### Test case 4

**Input**

```text
#
#
```

**Output**

```text
Recursive: YES
Iterative: YES
```
