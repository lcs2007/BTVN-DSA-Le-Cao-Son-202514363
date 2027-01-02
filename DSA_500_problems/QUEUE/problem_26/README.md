# Bài 26. Khoảng cách từ mỗi ô tới mìn gần nhất

[Đề bài gốc](https://www.techiedelight.com/find-shortest-distance-every-cell-landmine-maze/) · [Mã nguồn C](problem_26.c)

## Dữ liệu vào và kết quả

Nhập số hàng m và số cột n (1–300). Nhập m dòng gồm `O` (trống), `X` (tường), `M` (mìn). In ma trận khoảng cách đi bốn hướng. Ô mìn có giá trị 0, tường và ô không tới được mìn có giá trị -1. Tọa độ (hàng, cột) tính từ 0.

## Mô tả giải thuật

1. Khởi tạo đồng thời mọi ô mìn với khoảng cách 0. Lan ra bốn hướng, bỏ tường. Các vùng lan từ nhiều nguồn gặp nhau tại những ô đã có khoảng cách nhỏ nhất.
2. Hàng đợi xử lý các ô theo khoảng cách tăng dần. Mỗi ô được đánh dấu ngay khi thêm nên lần đầu tới ô đó là đường ngắn nhất.

## Độ phức tạp

Thời gian và bộ nhớ $O(mn)$ vì mỗi ô có tối đa 4 hướng đi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 4
MOOO
OXXM
```

**Output**

```text
0 1 2 1
1 -1 -1 0
```

### Test case 2

**Input**

```text
1 3
MXO
```

**Output**

```text
0 -1 -1
```

### Test case 3

**Input**

```text
1 2
OO
```

**Output**

```text
-1 -1
```
