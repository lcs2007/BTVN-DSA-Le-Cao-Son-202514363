# Bài 7. Tìm nút liền trước theo thứ tự trung tự

[Đề bài gốc](https://www.techiedelight.com/find-inorder-predecessor-given-key-bst/) · [Mã nguồn C](problem_7.c)

Tìm khóa lớn nhất nhỏ hơn `x`, kể cả khi `x` vắng mặt.

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập khóa `x`.

## Mô tả giải thuật

1. Nếu khóa hiện tại nhỏ hơn `x`, lưu nút này vào `truoc` rồi đi sang phải để tìm khóa lớn hơn nhưng vẫn nhỏ hơn `x`.
2. Nếu khóa hiện tại lớn hơn hoặc bằng `x`, chỉ cây trái có thể chứa đáp án tốt hơn. Khi đi hết đường, trả về ứng viên đã lưu. Nếu chưa lưu được nút nào thì in `khong co`.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Tìm kiếm mất $O(h)$ thời gian và $O(1)$ bộ nhớ phụ.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
8 3 10 1 6
8
```

**Output**

```text
Lien truoc: 6
```

### Test case 2

**Input**

```text
5
8 3 10 1 6
7
```

**Output**

```text
Lien truoc: 6
```

### Test case 3

**Input**

```text
5
8 3 10 1 6
1
```

**Output**

```text
Lien truoc: khong co
```

### Test case 4

**Input**

```text
0
5
```

**Output**

```text
Lien truoc: khong co
```
