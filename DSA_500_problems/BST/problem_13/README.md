# Bài 13. Xóa các nút có khóa ngoài khoảng cho trước

[Đề bài gốc](https://www.techiedelight.com/remove-nodes-bst-keys-outside-valid-range/) · [Mã nguồn C](problem_13.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 1000, tiếp theo là `n` khóa nguyên theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập hai cận `L R`. In trung tự các khóa còn lại trong đoạn đóng `[L, R]`.

## Mô tả giải thuật

1. Nếu gốc nhỏ hơn `L`, cả cây trái cũng nhỏ hơn `L`. Giải phóng nhánh trái và gốc, sau đó dùng kết quả lọc nhánh phải làm gốc mới. Xử lý đối xứng khi gốc lớn hơn `R`.
2. Với gốc nằm trong đoạn, lọc cả hai cây con rồi gán lại liên kết. Hàm trả về gốc sau khi lọc nên có thể thay cả gốc ban đầu. Nếu cây rỗng, dòng kết quả chỉ có nhãn.

## Độ phức tạp

Lọc và in mất $O(n)$ thời gian vì mỗi nút được giữ hoặc giải phóng một lần. Ngăn xếp dùng $O(h)$ bộ nhớ. Chi phí dựng BST bằng cách chèn lần lượt là $O(nh)$ với $h$ là chiều cao cây, có thể đạt $O(n^2)$ khi cây lệch.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
8 3 10 1 6 9 14
3 10
```

**Output**

```text
Con lai: 3 6 8 9 10
```

### Test case 2

**Input**

```text
7
8 3 10 1 6 9 14
9 14
```

**Output**

```text
Con lai: 9 10 14
```

### Test case 3

**Input**

```text
7
8 3 10 1 6 9 14
6 6
```

**Output**

```text
Con lai: 6
```

### Test case 4

**Input**

```text
7
8 3 10 1 6 9 14
20 30
```

**Output**

```text
Con lai:
```
