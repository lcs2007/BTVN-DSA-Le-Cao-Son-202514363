# Bài 3. Tìm đường ngắn nhất trong mê cung

[Đề bài gốc](https://www.techiedelight.com/find-shortest-path-in-maze/) · [Mã nguồn C](problem_3.c)

## Dữ liệu vào và kết quả

Nhập số hàng và số cột (mỗi chiều từ 1 đến 30), sau đó là ma trận gồm `1` (đi được) và `0` (tường). Cuối cùng nhập hàng, cột của điểm đầu rồi hàng, cột của đích. Tọa độ bắt đầu từ 0. Mỗi bước đi sang một ô kề theo chiều ngang hoặc dọc.

## Mô tả giải thuật

1. Khởi tạo khoảng cách tốt nhất của mỗi ô bằng số ô trong bảng. Thử bốn hướng bằng đệ quy. Bỏ qua tường, tọa độ ngoài bảng và đường đi không cải thiện khoảng cách đã lưu ở ô hiện tại.
2. Tổng độ lệch hàng và cột là số bước tối thiểu còn phải đi ngay cả khi bỏ qua tường. Nếu cộng số này với số bước đã đi mà không thể cải thiện đáp án, dừng nhánh. Giữ lại khoảng cách tốt nhất khi quay lui để các nhánh sau sử dụng.

## Độ phức tạp

Gọi $V$ là số ô. Mỗi ô được cải thiện tối đa $V$ lần, mỗi lần thử bốn hướng. Thời gian $O(V^2)$, bộ nhớ $O(V)$ cho các bảng và ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
1 0 1
1 0 1
1 1 1
0 0 0 2
```

**Output**

```text
So buoc it nhat: 6
```

### Test case 2

**Input**

```text
2 2
1 0
0 1
0 0 1 1
```

**Output**

```text
Khong co duong di
```

### Test case 3

**Input**

```text
1 1
1
0 0 0 0
```

**Output**

```text
So buoc it nhat: 0
```
