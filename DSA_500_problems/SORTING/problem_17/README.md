# Bài 17. Sắp xếp tuyến tính mảng nhiều giá trị trùng

[Đề bài gốc](https://www.techiedelight.com/efficiently-sort-array-duplicated-values/) · [Mã nguồn C](problem_17.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. Dữ liệu là số nguyên 32 bit. In dãy theo thứ tự không giảm.

## Mô tả giải thuật

1. Đổi bit dấu khi lấy khóa để số âm đứng trước số không âm. Chia khóa thành bốn nhóm 8 bit.
2. Với từng nhóm từ thấp lên cao, đếm 256 giá trị, tính vị trí bắt đầu rồi phân phối ổn định. Những phần tử cùng khóa giữ nguyên thứ tự qua mỗi lượt.

## Độ phức tạp

Bốn lượt, mỗi lượt $O(n+256)$ nên thời gian $O(n)$, bộ nhớ phụ $O(n+256)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 4 -1 3 0
```

**Output**

```text
-1 0 2 3 4 4
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
7
```

### Test case 3

**Input**

```text
4
4 3 2 1
```

**Output**

```text
1 2 3 4
```

### Test case 4

**Input**

```text
4
2147483647 -2147483648 0 0
```

**Output**

```text
-2147483648 0 0 2147483647
```
