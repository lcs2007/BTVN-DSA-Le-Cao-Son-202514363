# Bài 8. Đường ngắn nhất khi phải nhảy đúng số ô

[Đề bài gốc](https://www.techiedelight.com/find-shortest-path-source-destination-matrix-satisfies-given-constraints/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập số hàng m và số cột n (1–300). Nhập ma trận số nguyên dương. Từ góc trên trái tới góc dưới phải, mỗi bước đi ngang hoặc dọc đúng số ô ghi tại vị trí hiện tại. In số bước và một đường đi, hoặc chỉ `-1` nếu không tới được. Tọa độ (hàng, cột) tính từ 0.

## Mô tả giải thuật

1. Từ ô giá trị k chỉ có bốn đích cách đúng k ô. Bỏ qua bước nhảy ra ngoài ma trận, không xét các ô bị nhảy qua.
2. Hàng đợi xử lý các ô theo khoảng cách tăng dần. Mỗi ô được đánh dấu ngay khi thêm nên lần đầu tới ô đó là đường ngắn nhất. Lưu ô trước để truy ngược rồi đảo thứ tự khi in.

## Độ phức tạp

Thời gian và bộ nhớ $O(mn)$ vì mỗi ô có tối đa 4 hướng đi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
2 1 1
1 1 1
2 1 1
```

**Output**

```text
2
(0,0) (2,0) (2,2)
```

### Test case 2

**Input**

```text
2 2
2 1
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
3
```

**Output**

```text
0
(0,0)
```
