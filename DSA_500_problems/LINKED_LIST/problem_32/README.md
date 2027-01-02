# Bài 32. Cài đặt ngăn xếp bằng danh sách liên kết

[Đề bài gốc](https://www.techiedelight.com/stack-implementation-using-linked-list/) · [Mã nguồn C](problem_32.c)

## Dữ liệu vào và kết quả

Nhập số lệnh `q` từ 0 đến 100000. Lệnh `1 x` đẩy số nguyên `x` lên đỉnh, `2` in rồi lấy đỉnh, `3` xem đỉnh và `4` in kích thước. Khi lấy hoặc xem ngăn xếp rỗng, in `Ngan xep rong`.

## Mô tả giải thuật

1. Dùng đầu danh sách làm đỉnh ngăn xếp. Khi đẩy, cho nút mới trỏ đến đỉnh hiện tại rồi cập nhật đỉnh và tăng bộ đếm.
2. Khi lấy, lưu địa chỉ đỉnh cũ, chuyển đỉnh sang nút tiếp theo, giảm bộ đếm và giải phóng nút cũ. Nút vào sau cùng được lấy trước. Lệnh xem chỉ đọc giá trị.

## Độ phức tạp

Mỗi thao tác mất $O(1)$ thời gian. Tổng thời gian $O(q)$ và bộ nhớ $O(h)$ với $h$ là số nút tối đa cùng có trong ngăn xếp.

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
8
8
1
5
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
Ngan xep rong
Ngan xep rong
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
