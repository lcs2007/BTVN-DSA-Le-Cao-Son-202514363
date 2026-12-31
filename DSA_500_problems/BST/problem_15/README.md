# Bài 15. Tìm khóa liền sau theo thứ tự trung tự

[Đề bài gốc](https://www.techiedelight.com/find-inorder-successor-given-key-bst/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 1000, tiếp theo là `n` khóa nguyên theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập `x`. Tìm khóa nhỏ nhất lớn hơn `x` kể cả khi `x` không có trong cây.

## Mô tả giải thuật

1. Nếu khóa hiện tại lớn hơn `x`, lưu nút này làm ứng viên rồi đi sang trái để tìm giá trị nhỏ hơn mà vẫn lớn hơn `x`.
2. Nếu khóa hiện tại nhỏ hơn hoặc bằng `x`, toàn bộ cây con trái cũng không thỏa mãn nên đi sang phải. Khi hết đường đi, ứng viên cuối cùng là đáp án. Nếu chưa có ứng viên, in `khong co`.

## Độ phức tạp

Tìm kiếm bằng vòng lặp mất $O(h)$ thời gian và $O(1)$ bộ nhớ phụ. Chi phí dựng BST bằng cách chèn lần lượt là $O(nh)$ với $h$ là chiều cao cây, có thể đạt $O(n^2)$ khi cây lệch.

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
Lien sau: 9
```

### Test case 2

**Input**

```text
7
8 3 10 1 6 9 14
7
```

**Output**

```text
Lien sau: 8
```

### Test case 3

**Input**

```text
7
8 3 10 1 6 9 14
14
```

**Output**

```text
Lien sau: khong co
```

### Test case 4

**Input**

```text
0
3
```

**Output**

```text
Lien sau: khong co
```
