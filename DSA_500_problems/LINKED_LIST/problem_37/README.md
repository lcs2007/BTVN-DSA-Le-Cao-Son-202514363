# Bài 37. Tính chiều cao cây có các lá nối thành danh sách đôi vòng

[Đề bài gốc](https://www.techiedelight.com/calculate-height-binary-tree-leaf-nodes-forming-circular-doubly-linked-list/) · [Mã nguồn C](problem_37.c)

## Dữ liệu vào và kết quả

Nhập cây tối đa 1000 nút theo thứ tự gốc, trái, phải. Mỗi nút chứa một số nguyên, dùng `#` cho nhánh rỗng. Chương trình tự nối các lá từ trái sang phải trước khi tính chiều cao. Chiều cao tính bằng số nút trên đường dài nhất từ gốc tới lá.

## Mô tả giải thuật

1. Duyệt cây để nối từng lá với lá trước bằng hai con trỏ `trai` và `phai`. Nối lá đầu với lá cuối để khép vòng. Khi chỉ có một lá, cả hai con trỏ của lá đều trỏ về chính nó.
2. Nếu nút rỗng, trả về 0. Nếu đi sang trái rồi sang phải trở về chính nút ban đầu, đây là lá của danh sách đôi vòng, trả về 1 và dừng tại đó để tránh lặp vô hạn. Các nút trong trả về 1 cộng chiều cao lớn hơn của hai nhánh.

## Độ phức tạp

Dựng danh sách lá và tính chiều cao đều mất $O(n)$ thời gian. Ngăn xếp đệ quy dùng $O(h)$ bộ nhớ với chiều cao $h$. Các lá tận dụng con trỏ sẵn có.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 # # 5 # # 3 # #
```

**Output**

```text
Chieu cao: 3
```

### Test case 2

**Input**

```text
1 # 2 # 3 # 4 # #
```

**Output**

```text
Chieu cao: 4
```

### Test case 3

**Input**

```text
7 # #
```

**Output**

```text
Chieu cao: 1
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
Chieu cao: 0
```
