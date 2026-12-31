# Bài 12. Chuyển cây nhị phân thành BST giữ nguyên cấu trúc

[Đề bài gốc](https://www.techiedelight.com/convert-binary-tree-to-bst-maintaining-original-structure/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập tối đa 1000 nút theo tiền tự (gốc, trái, phải), dùng `#` cho nhánh rỗng. In cây cùng định dạng. BST yêu cầu các khóa phân biệt nên chương trình báo `Trung khoa` nếu có giá trị lặp.

## Mô tả giải thuật

1. Duyệt trung tự trái, gốc, phải và lưu đồng thời địa chỉ từng nút cùng giá trị khóa vào hai mảng. Sắp xếp riêng mảng khóa theo thứ tự tăng dần.
2. Gán khóa nhỏ nhất cho nút đầu tiên trong danh sách trung tự và tiếp tục đến hết. Toàn bộ khóa bên trái mỗi nút sẽ nhỏ hơn khóa của nút đó, còn bên phải sẽ lớn hơn. Các liên kết trái, phải được giữ nguyên, thể hiện qua vị trí các dấu `#`.

## Độ phức tạp

Duyệt và gán lại khóa mất $O(n)$ thời gian. Tổng thời gian trung bình $O(n\log n)$ với `qsort`, phụ thuộc vào triển khai sắp xếp. Các mảng và ngăn xếp dùng $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
10 30 # # 15 # #
```

**Output**

```text
Tien tu: 15 10 # # 30 # #
```

### Test case 2

**Input**

```text
4 # 1 3 # # #
```

**Output**

```text
Tien tu: 1 # 4 3 # # #
```

### Test case 3

**Input**

```text
#
```

**Output**

```text
Tien tu: #
```

### Test case 4

**Input**

```text
2 2 # # #
```

**Output**

```text
Trung khoa
```
