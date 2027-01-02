# Bài 29. Tìm đoạn con có tổng cho trước

[Đề bài gốc](https://www.techiedelight.com/find-subarray-having-given-sum-given-array/) · [Mã nguồn C](problem_29.c)

## Dữ liệu vào và kết quả

Nhập `n k` (1 ≤ n ≤ 100000, k kiểu int) rồi n số nguyên. In hai chỉ số đầu và cuối tính từ 0 của một đoạn không rỗng có tổng k. Ưu tiên điểm cuối nhỏ nhất rồi điểm đầu nhỏ nhất. In `-1` nếu không có.

## Mô tả giải thuật

1. Đặt P[0] = 0 và P[j] là tổng j phần tử đầu. Đoạn từ i đến j−1 có tổng k khi P[i] = P[j] − k.
2. Sắp xếp ổn định các tổng kèm chỉ số. Với mỗi j tăng dần, tìm nhị phân tổng cần có. Lần xuất hiện đầu tiên có chỉ số nhỏ nhất trong nhóm.
3. Chỉ nhận chỉ số i nhỏ hơn j để loại đoạn rỗng và các vị trí nằm sau j.

## Độ phức tạp

Thời gian $O(n\log n)$ do sắp xếp trộn, bộ nhớ phụ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5 4
2 -1 3 4 0
```

**Output**

```text
0 2
```

### Test case 2

**Input**

```text
3 0
5 2 -2
```

**Output**

```text
1 2
```

### Test case 3

**Input**

```text
2 0
1 2
```

**Output**

```text
-1
```
