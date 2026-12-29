# Bài 2. Tìm khóa và xác định nút cha

[Đề bài gốc](https://www.techiedelight.com/search-given-key-in-bst/) · [Mã nguồn C](problem_2.c)

In vị trí của khóa `x` trong cây bằng cả đệ quy và vòng lặp.

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập khóa `x`.

## Mô tả giải thuật

1. Tại mỗi nút, nếu khóa bằng `x` thì dừng. Nếu chưa bằng, ghi lại nút hiện tại vào `cha` trước khi đi trái khi `x` nhỏ hơn hoặc đi phải khi `x` lớn hơn.
2. Hai hàm tìm kiếm trả về nút tìm được và cập nhật `cha` qua con trỏ. Nếu tìm thấy ngay tại gốc thì `cha` vẫn rỗng. Với các nút khác, so sánh địa chỉ nút với `cha->trai` để xác định phía. Nếu đi đến `NULL`, khóa vắng mặt.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Mỗi cách tìm mất $O(h)$ thời gian. Bản đệ quy dùng $O(h)$ bộ nhớ phụ, bản lặp dùng $O(1)$.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
8 3 10 1 6 9 14
6
```

**Output**

```text
De quy: Con phai cua 3
Lap: Con phai cua 3
```

### Test case 2

**Input**

```text
7
8 3 10 1 6 9 14
9
```

**Output**

```text
De quy: Con trai cua 10
Lap: Con trai cua 10
```

### Test case 3

**Input**

```text
7
8 3 10 1 6 9 14
8
```

**Output**

```text
De quy: Nut goc
Lap: Nut goc
```

### Test case 4

**Input**

```text
7
8 3 10 1 6 9 14
5
```

**Output**

```text
De quy: Khong tim thay
Lap: Khong tim thay
```
