# Bài 14. Tìm một cặp khóa có tổng cho trước

[Đề bài gốc](https://www.techiedelight.com/find-pair-with-given-sum-bst/) · [Mã nguồn C](problem_14.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 1000, tiếp theo là `n` khóa nguyên theo thứ tự chèn. Bỏ qua khóa trùng. Nhập tổng đích `S` kiểu `long long`. In một cặp thuộc hai nút khác nhau nếu tìm thấy.

## Mô tả giải thuật

1. Duyệt trung tự để đưa các khóa vào mảng tăng dần. Đặt hai con trỏ ở đầu và cuối mảng. Cộng bằng `long long` để xử lý được tổng của hai khóa 32 bit.
2. Nếu tổng nhỏ hơn `S`, tăng con trỏ trái vì ngay cả khi ghép với khóa lớn nhất còn lại, khóa trái cũng quá nhỏ. Nếu tổng lớn hơn `S`, giảm con trỏ phải. Dừng khi có đáp án hoặc hai con trỏ gặp nhau.

## Độ phức tạp

Sau khi dựng cây, duyệt trung tự và tìm cặp mất $O(n)$ thời gian, dùng $O(n)$ bộ nhớ phụ. Chi phí dựng BST bằng cách chèn lần lượt là $O(nh)$ với $h$ là chiều cao cây, có thể đạt $O(n^2)$ khi cây lệch.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
8 3 10 1 6 9 14
14
```

**Output**

```text
(6, 8)
```

### Test case 2

**Input**

```text
1
7
14
```

**Output**

```text
Khong co cap
```

### Test case 3

**Input**

```text
2
2147483646 2147483647
4294967293
```

**Output**

```text
(2147483646, 2147483647)
```

### Test case 4

**Input**

```text
0
0
```

**Output**

```text
Khong co cap
```
