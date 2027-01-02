# Bài 5. Đường an toàn ngắn nhất qua bãi cảm biến

[Đề bài gốc](https://www.techiedelight.com/find-shortest-safe-route-field-sensors-present/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập số hàng m và số cột n (1–300). Nhập ma trận nhị phân. Ô 0 chứa cảm biến và cấm cả tám ô xung quanh. Đi bốn hướng từ cột đầu tới cột cuối. In số bước rồi một đường ngắn nhất, hoặc chỉ `-1` nếu bế tắc. Tọa độ (hàng, cột) tính từ 0.

## Mô tả giải thuật

1. Dùng mảng cấm riêng để ô vừa đánh dấu không trở thành cảm biến mới. Đưa tất cả ô an toàn của cột đầu vào hàng với khoảng cách 0.
2. So sánh các khoảng cách hợp lệ ở cột cuối. Nếu bằng nhau, chọn hàng trên cùng.
3. Hàng đợi xử lý các ô theo khoảng cách tăng dần. Mỗi ô được đánh dấu ngay khi thêm nên lần đầu tới ô đó là đường ngắn nhất. Lưu ô trước để truy ngược rồi đảo thứ tự khi in.

## Độ phức tạp

Thời gian và bộ nhớ $O(mn)$ vì mỗi ô có tối đa 4 hướng đi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
1 0 1
1 1 1
1 1 1
```

**Output**

```text
2
(2,0) (2,1) (2,2)
```

### Test case 2

**Input**

```text
2 2
1 0
1 1
```

**Output**

```text
-1
```

### Test case 3

**Input**

```text
1 1
1
```

**Output**

```text
0
(0,0)
```
