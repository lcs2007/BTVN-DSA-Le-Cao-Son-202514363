# Bài 53. Tìm hai số xuất hiện lẻ lần

[Đề bài gốc](https://www.techiedelight.com/find-two-odd-occurring-element-array-without-extra-space/) · [Mã nguồn C](problem_53.c)

## Dữ liệu vào và kết quả

Nhập `n` (2 đến 100000) và n số nguyên kiểu int. Đúng hai giá trị có số lần xuất hiện lẻ. In hai số đó theo thứ tự tăng dần.

## Mô tả giải thuật

1. XOR tất cả phần tử. Các cặp giống nhau triệt tiêu, chỉ còn XOR của hai số cần tìm.
2. Lấy bit 1 thấp nhất bằng phép toán trên số không dấu để tránh tràn. Hai số cần tìm khác nhau tại bit này nên thuộc hai nhóm riêng.
3. XOR trong mỗi nhóm để lấy giá trị có số lần xuất hiện lẻ.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 3 2 4 9
```

**Output**

```text
3 9
```

### Test case 2

**Input**

```text
4
-5 -5 0 -5
```

**Output**

```text
-5 0
```

### Test case 3

**Input**

```text
2
-2147483648 0
```

**Output**

```text
-2147483648 0
```
