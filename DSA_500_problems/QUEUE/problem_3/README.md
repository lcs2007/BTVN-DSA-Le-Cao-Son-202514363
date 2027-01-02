# Bài 3. Số nước đi ngắn nhất của quân mã

[Đề bài gốc](https://www.techiedelight.com/chess-knight-problem-find-shortest-path-source-destination/) · [Mã nguồn C](problem_3.c)

## Dữ liệu vào và kết quả

Nhập số hàng m và số cột n (1–300). Nhập thêm `x y r c` là ô xuất phát và ô đích. In số nước ít nhất hoặc `-1` nếu không tới được. Tọa độ (hàng, cột) tính từ 0.

## Mô tả giải thuật

1. Xem mỗi ô là một đỉnh. Từ ô đang xét thử tám nước đi chữ L, bỏ qua vị trí ngoài bàn cờ.
2. Hàng đợi xử lý các ô theo khoảng cách tăng dần. Mỗi ô được đánh dấu ngay khi thêm nên lần đầu tới ô đó là đường ngắn nhất.

## Độ phức tạp

Thời gian và bộ nhớ $O(mn)$ vì mỗi ô có tối đa 8 hướng đi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8 8
0 0 7 7
```

**Output**

```text
6
```

### Test case 2

**Input**

```text
2 2
0 0 1 1
```

**Output**

```text
-1
```

### Test case 3

**Input**

```text
1 1
0 0 0 0
```

**Output**

```text
0
```
