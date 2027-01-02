# Bài 1. Cài đặt hàng đợi vòng bằng mảng

[Đề bài gốc](https://www.techiedelight.com/circular-queue-implementation-c/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Nhập sức chứa m (1–100000) và số lệnh q (0–100000). Lệnh `1 x` thêm số nguyên x, `2` in rồi lấy phần tử ở đầu hàng, `3` chỉ in phần tử ở đầu hàng, `4` in kích thước. Báo đầy hoặc rỗng nếu không thể thực hiện.

## Mô tả giải thuật

1. Giữ chỉ số đầu và số phần tử hiện có. Khi thêm, vị trí ghi là `(dau + dem) % m`.
2. Khi lấy, dịch đầu theo vòng và giảm bộ đếm. Các ô đã đọc được dùng lại mà không cần dịch mảng.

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
4
5
2
5
9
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
Hang doi rong
Hang doi day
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
