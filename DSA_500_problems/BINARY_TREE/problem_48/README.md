# Bài 48. Dựng cây nhị phân từ mảng cha

[Đề bài gốc](https://www.techiedelight.com/build-binary-tree-given-parent-array/) · [Mã nguồn C](problem_48.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 1000 rồi nhập `n` số nguyên. Nút có khóa `i` mang chỉ số từ 0 đến `n-1`. Giá trị `cha[i]` là chỉ số nút cha, riêng gốc nhận `-1`. In tiền tự (gốc, trái, phải), dùng `#` cho mỗi nhánh rỗng.

## Mô tả giải thuật

1. Dành sẵn một nút cho mỗi chỉ số. Duyệt mảng cha từ trái sang phải. Nếu gặp `-1`, ghi nhận gốc. Nếu không, nối nút hiện tại vào nút cha tương ứng. Cách này xử lý được cả trường hợp con có chỉ số nhỏ hơn cha.
2. Mảng cha không chỉ rõ bên trái hay phải, nên con có chỉ số nhỏ hơn được gắn bên trái, con tiếp theo bên phải. Nếu chỉ có một con, chọn bên trái. Loại dữ liệu có nhiều gốc, chỉ số sai, nút tự làm cha hoặc có quá hai con. Đếm số nút đi tới được từ gốc để phát hiện phần tách rời hoặc chu trình.

## Độ phức tạp

Dựng cây, đếm nút và in đều mất $O(n)$ thời gian. Mảng nút dùng $O(n)$ bộ nhớ, ngăn xếp duyệt dùng $O(h)$ với $h$ là chiều cao cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8
-1 0 0 1 2 2 4 4
```

**Output**

```text
Tien tu: 0 1 3 # # # 2 4 6 # # 7 # # 5 # #
```

### Test case 2

**Input**

```text
3
2 2 -1
```

**Output**

```text
Tien tu: 2 0 # # 1 # #
```

### Test case 3

**Input**

```text
1
-1
```

**Output**

```text
Tien tu: 0 # #
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Tien tu: #
```

### Test case 5

**Input**

```text
4
-1 0 0 0
```

**Output**

```text
Mang cha khong hop le
```

### Test case 6

**Input**

```text
3
-1 2 1
```

**Output**

```text
Mang cha khong hop le
```
