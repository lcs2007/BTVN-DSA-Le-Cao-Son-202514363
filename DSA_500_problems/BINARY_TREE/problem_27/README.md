# Bài 27. In mọi đường đi từ gốc tới lá

[Đề bài gốc](https://www.techiedelight.com/print-all-paths-from-root-to-leaf-nodes-binary-tree/) · [Mã nguồn C](problem_27.c)

## Dữ liệu vào và kết quả

Nhập cây có tối đa 1000 nút theo tiền tự (gốc, trái, phải). Mỗi nút chứa một số nguyên kiểu `int`, mỗi nhánh rỗng được ghi bằng `#`. Mỗi dòng biểu diễn một đường đi, ưu tiên các lá thuộc nhánh trái.

## Mô tả giải thuật

1. Duyệt theo chiều sâu. Khi đến một nút ở độ sâu `muc`, ghi khóa của nút vào `duongDi[muc]`. Các vị trí trước đó đang chứa đường đi từ gốc đến nút cha.
2. Chỉ in khi cả hai con đều rỗng. Nếu còn con, tiếp tục lần lượt với nhánh trái rồi nhánh phải. Khi quay lại để đi nhánh khác, ghi đè lên phần đuôi của đường cũ. Nhờ vậy các đường đi có thể dùng chung một mảng.

## Độ phức tạp

Gọi $n$ là số nút, $h$ là chiều cao và $L$ là tổng số khóa trên các dòng kết quả. Thời gian $O(n+L)$. Đường đi và ngăn xếp dùng tối đa $O(h)$ vị trí, mảng được cấp sẵn cho 1000 mức.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
1 -> 2 -> 4
1 -> 2 -> 5
1 -> 3 -> 6
1 -> 3 -> 7
```

### Test case 2

**Input**

```text
8 # 4 -1 # # #
```

**Output**

```text
8 -> 4 -> -1
```

### Test case 3

**Input**

```text
0 # #
```

**Output**

```text
0
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
Cay rong
```
