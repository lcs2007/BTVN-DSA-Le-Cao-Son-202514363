# Bài 3. Xóa một khóa khỏi BST

[Đề bài gốc](https://www.techiedelight.com/deletion-from-bst/) · [Mã nguồn C](problem_3.c)

Xóa khóa `x` và in cây còn lại theo tiền tự (gốc, trái, phải).

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập khóa `x`.

## Mô tả giải thuật

1. So sánh `x` với gốc để chọn nhánh. Nếu gặp cây rỗng, kết thúc. Khi tìm thấy nút lá hoặc nút chỉ có một con, lưu con còn lại, giải phóng nút rồi trả về con đó. Với nút lá, kết quả là `NULL`.
2. Nếu nút có hai con, chọn nút trái nhất của cây con phải. Đây là khóa nhỏ nhất lớn hơn khóa cần xóa. Chép khóa này vào nút hiện tại rồi xóa bản gốc của nó ở nhánh phải. Luôn gán lại gốc sau khi xóa vì gốc có thể thay đổi.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Xóa mất $O(h)$ thời gian và $O(h)$ ngăn xếp. In cây sau đó mất $O(m)$ thời gian.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
8 3 10 1 6 9 14
8
```

**Output**

```text
Sau khi xoa: 9 3 1 6 10 14
```

### Test case 2

**Input**

```text
5
8 3 10 1 6
1
```

**Output**

```text
Sau khi xoa: 8 3 6 10
```

### Test case 3

**Input**

```text
2
8 3
8
```

**Output**

```text
Sau khi xoa: 3
```

### Test case 4

**Input**

```text
5
8 3 10 1 6
2
```

**Output**

```text
Sau khi xoa: 8 3 1 6 10
```

### Test case 5

**Input**

```text
1
8
8
```

**Output**

```text
Sau khi xoa:
```
