# Bài 4. Tìm đường ngắn nhất trong mê cung bằng thuật toán Lee

[Đề bài gốc](https://www.techiedelight.com/lee-algorithm-shortest-path-in-a-maze/) · [Mã nguồn C](problem_4.c)

## Dữ liệu vào và kết quả

Nhập số hàng m và số cột n (1–300). Nhập ma trận nhị phân (1 đi được, 0 là tường), rồi `x y r c` cho ô đầu và cuối. In số bước ngắn nhất hoặc `-1` nếu không có đường. Tọa độ (hàng, cột) tính từ 0.

## Mô tả giải thuật

1. Chỉ khởi tạo nguồn khi ô đầu đi được. Từ mỗi ô lan sang bốn ô kề cạnh không bị chặn, gán khoảng cách bằng khoảng cách hiện tại cộng một.
2. Hàng đợi xử lý các ô theo khoảng cách tăng dần. Mỗi ô được đánh dấu ngay khi thêm nên lần đầu tới ô đó là đường ngắn nhất.

## Độ phức tạp

Thời gian và bộ nhớ $O(mn)$ vì mỗi ô có tối đa 4 hướng đi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 3
1 0 1
1 1 1
0 0 0 2
```

**Output**

```text
4
```

### Test case 2

**Input**

```text
1 3
1 0 1
0 0 0 2
```

**Output**

```text
-1
```

### Test case 3

**Input**

```text
1 1
0
0 0 0 0
```

**Output**

```text
-1
```
