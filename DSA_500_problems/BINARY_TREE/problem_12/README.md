# Bài 12. In các nút nhìn thấy từ phía dưới cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/print-bottom-view-of-binary-tree/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập cây có tối đa 1000 nút theo tiền tự (gốc, trái, phải). Mỗi nút chứa một số nguyên kiểu `int`, mỗi nhánh rỗng được ghi bằng `#`. In một giá trị cho mỗi cột theo thứ tự từ trái sang phải.

## Mô tả giải thuật

1. Quy ước gốc ở cột 0, con trái lệch một cột sang trái và con phải lệch một cột sang phải. Cộng `GIOI_HAN` vào chỉ số cột khi lưu trong mảng để tránh chỉ số âm.
2. Duyệt gốc, trái, phải. Tại mỗi cột, cập nhật giá trị khi nút mới sâu hơn hoặc cùng độ sâu với nút đã lưu. Khi bằng độ sâu, nút được duyệt sau thắng. Trong ví dụ đầu, nút 5 và 6 cùng cột với gốc, nên 6 được chọn. Cuối cùng in từ cột nhỏ nhất đến cột lớn nhất.

## Độ phức tạp

Mỗi nút được xét một lần, số cột tối đa bằng số nút $n$. Thời gian $O(n)$, bộ nhớ phụ $O(n)$ cho các cột và ngăn xếp đệ quy.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 6 # # 7 # #
```

**Output**

```text
Nhin tu duoi: 4 2 6 3 7
```

### Test case 2

**Input**

```text
1 2 # 3 # 4 # # 9 # #
```

**Output**

```text
Nhin tu duoi: 2 3 4
```

### Test case 3

**Input**

```text
-7 # #
```

**Output**

```text
Nhin tu duoi: -7
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
Nhin tu duoi:
```
