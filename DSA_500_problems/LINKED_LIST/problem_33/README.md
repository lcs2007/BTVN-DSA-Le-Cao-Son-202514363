# Bài 33. Cài đặt hàng đợi bằng danh sách liên kết

[Đề bài gốc](https://www.techiedelight.com/queue-implementation-using-linked-list/) · [Mã nguồn C](problem_33.c)

## Dữ liệu vào và kết quả

Nhập số lệnh `q` từ 0 đến 100000. Lệnh `1 x` thêm số nguyên `x` vào cuối. Lệnh `2` in và lấy phần tử đầu, `3` chỉ xem đầu hàng, `4` in số phần tử. Khi xem hoặc lấy từ hàng rỗng, in `Hang doi rong`.

## Mô tả giải thuật

1. Giữ con trỏ đầu, con trỏ cuối và bộ đếm. Khi thêm, nối nút mới sau đuôi. Nếu hàng đang rỗng, nút mới cũng là đầu hàng.
2. Khi lấy, lưu đầu cũ, chuyển đầu sang nút sau rồi giải phóng nút cũ. Nếu vừa lấy nút cuối cùng thì đặt cả con trỏ cuối về `NULL`. Nhờ đó có thể tiếp tục thêm vào hàng đã rỗng.

## Độ phức tạp

Mỗi lệnh mất $O(1)$ thời gian. Tổng thời gian $O(q)$, bộ nhớ $O(h)$ với $h$ là số nút tối đa cùng có trong hàng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
1 5
1 8
3
2
4
2
4
```

**Output**

```text
5
5
1
8
0
```

### Test case 2

**Input**

```text
3
2
3
4
```

**Output**

```text
Hang doi rong
Hang doi rong
0
```

### Test case 3

**Input**

```text
5
1 -2
2
1 7
3
2
```

**Output**

```text
-2
7
7
```

### Test case 4

**Input**

```text
3
1 0
1 0
4
```

**Output**

```text
2
```
