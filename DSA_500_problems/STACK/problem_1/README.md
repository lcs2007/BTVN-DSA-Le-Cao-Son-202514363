# Bài 1. Cài đặt ngăn xếp bằng mảng

[Đề bài gốc](https://www.techiedelight.com/stack-implementation/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Nhập sức chứa m (1–100000) và số lệnh q (0–100000). Lệnh `1 x` thêm số nguyên x, `2` in rồi lấy phần tử ở đỉnh, `3` chỉ in phần tử ở đỉnh, `4` in kích thước. Báo đầy hoặc rỗng nếu không thể thực hiện.

## Mô tả giải thuật

1. Lưu các phần tử từ đáy lên đỉnh. Khi thêm, ghi vào ô `dem` rồi tăng biến đếm.
2. Đỉnh ở ô `dem - 1`. Khi lấy chỉ cần giảm biến đếm sau khi in. Kiểm tra rỗng trước khi đọc.

## Độ phức tạp

Mỗi lệnh $O(1)$, tổng thời gian $O(q)$, bộ nhớ $O(m)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 8
1 4
1 5
2
1 9
3
4
2
2
```

**Output**

```text
5
9
2
9
4
```

### Test case 2

**Input**

```text
1 4
2
1 7
1 8
3
```

**Output**

```text
Ngan xep rong
Ngan xep day
7
```

### Test case 3

**Input**

```text
1 1
4
```

**Output**

```text
0
```
