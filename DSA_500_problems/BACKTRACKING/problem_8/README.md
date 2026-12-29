# Bài 8. Liệt kê các cách tô màu đồ thị

[Đề bài gốc](https://www.techiedelight.com/print-k-colorable-configurations-graph-vertex-coloring-graph/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập `n m`, tiếp theo là `m` cạnh vô hướng dạng `u v`, cuối cùng là `k`. Cả `n` và `k` từ 1 đến 15. Mỗi dòng kết quả ghi màu của các đỉnh từ 0 đến `n-1`, dùng các màu từ 1 đến `k`.

## Mô tả giải thuật

1. Tô lần lượt từng đỉnh. Thử mỗi màu và loại ngay nếu đỉnh có khuyên hoặc có đỉnh kề đã nhận cùng màu.
2. Gán màu hợp lệ, tô tiếp đỉnh kế rồi xóa màu khi quay lui. In khi mọi đỉnh đã có màu. Các cách đổi tên màu được tính riêng.

## Độ phức tạp

Mỗi đỉnh thử tối đa $k$ màu, mỗi phép kiểm tra xét tối đa $n$ đỉnh. Cận trên $O(n^2 k^n)$, với $k\ge2$ có thể thu gọn thành $O(n k^n)$. Bộ nhớ $O(n^2)$ cho ma trận kề và $O(n)$ cho mảng màu cùng ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 2
0 1
1 2
2
```

**Output**

```text
1 2 1
2 1 2
```

### Test case 2

**Input**

```text
3 3
0 1
1 2
2 0
2
```

**Output**

```text
Khong the to mau
```

### Test case 3

**Input**

```text
1 0
2
```

**Output**

```text
1
2
```
