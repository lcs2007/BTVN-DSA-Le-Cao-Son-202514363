# Bài 11. Loại bỏ giá trị trùng trong danh sách đã sắp xếp

[Đề bài gốc](https://www.techiedelight.com/remove-duplicates-sorted-linked-list/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Dữ liệu phải không giảm. Giữ lại nút đầu tiên của mỗi nhóm giá trị bằng nhau.

## Mô tả giải thuật

1. Các nút có cùng giá trị nằm cạnh nhau. So sánh nút đang xét với nút kế tiếp. Nếu bằng nhau, nối thẳng tới nút phía sau nút trùng rồi giải phóng nút trùng.
2. Sau khi xóa, giữ nguyên con trỏ hiện tại để xử lý cả nhóm có từ ba nút bằng nhau trở lên. Chỉ đi tiếp khi hai giá trị khác nhau.

## Độ phức tạp

Duyệt $n$ nút mất $O(n)$ thời gian và dùng $O(1)$ bộ nhớ phụ ngoài danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8
1 1 1 2 4 4 7 7
```

**Output**

```text
1 -> 2 -> 4 -> 7 -> NULL
```

### Test case 2

**Input**

```text
4
-1 -1 -1 -1
```

**Output**

```text
-1 -> NULL
```

### Test case 3

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 2 -> 3 -> 4 -> 5 -> NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
NULL
```
