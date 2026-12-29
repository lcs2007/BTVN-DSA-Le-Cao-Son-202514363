# Bài 8. Duyệt cây xoắn ốc (Spiral Order)

[Đề bài gốc](https://www.techiedelight.com/spiral-order-traversal-binary-tree/) · [Mã nguồn C](problem_8.c)

Mức 1 là gốc. Mức chẵn in từ phải sang trái, mức lẻ in từ trái sang phải.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

Khi bắt đầu một mức, lưu `end = rear`. Các phần tử từ `front` đến `end - 1` là toàn bộ nút của mức này. Dùng cờ `reverse` để chọn chiều đọc rồi đảo cờ.

Luôn thêm các con theo thứ tự trái rồi phải khi duyệt hàng đợi từ đầu mức đến cuối mức. Chỉ thay đổi chiều in để các mức sau vẫn giữ đúng thứ tự hình học.

## Độ phức tạp

Gọi $n$ là số nút. Thời gian $O(n)$ vì mỗi nút được đọc để in và để thêm các con. Hàng đợi tuyến tính dùng $O(n)$ bộ nhớ.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Spiral: 1 3 2 4 5 6 7
```

### Test case 2

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Spiral: 1 3 2 4
```

### Test case 3

**Input**

```text
#
```

**Output**

```text
Spiral:
```
