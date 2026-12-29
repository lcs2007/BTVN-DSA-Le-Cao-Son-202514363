# Bài 6. So sánh hai thứ tự chèn mà không dựng BST

[Đề bài gốc](https://www.techiedelight.com/check-given-keys-represents-same-bsts-not-without-building-bst/) · [Mã nguồn C](problem_6.c)

Xác định hai dãy có sinh ra cùng một BST về cả cấu trúc và giá trị hay không.

## Dữ liệu vào

Nhập `n` (0–1000), sau đó là hai dãy, mỗi dãy gồm `n` số nguyên `int` theo thứ tự chèn. Bỏ qua khóa trùng trong từng dãy.

## Mô tả giải thuật

1. Trong mỗi dãy, khóa đầu tiên thuộc khoảng đang xét sẽ là gốc của cây con đó. Nếu cả hai dãy đều hết khóa trong khoảng thì hai cây con cùng rỗng. Nếu chỉ một bên hết hoặc hai gốc khác nhau thì kết luận khác nhau.
2. Với hai gốc bằng nhau `x`, tiếp tục từ vị trí ngay sau từng gốc. So sánh hai nhánh trái trong khoảng `(duoi, x)` và hai nhánh phải trong `(x, tren)`. Khoảng mở cũng loại các lần lặp lại của khóa tổ tiên.

## Độ phức tạp

Mỗi lần tìm gốc có thể quét $O(n)$ phần tử. Tổng thời gian xấu nhất là $O(n^2)$. Ngoài hai mảng đầu vào $O(n)$, ngăn xếp đệ quy dùng $O(h)$ với $h$ là chiều cao lớn hơn của hai cây tương ứng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
8 3 10 1 6
8 10 3 6 1
```

**Output**

```text
Giong nhau
```

### Test case 2

**Input**

```text
5
8 3 10 1 6
8 6 3 1 10
```

**Output**

```text
Khac nhau
```

### Test case 3

**Input**

```text
3
2 2 1
2 1 1
```

**Output**

```text
Giong nhau
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Giong nhau
```
