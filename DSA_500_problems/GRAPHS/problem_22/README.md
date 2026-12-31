# Bài 22. Cấu trúc tập hợp rời nhau (Union–Find)

[Đề bài gốc](https://www.techiedelight.com/disjoint-set-data-structure-union-find-algorithm/) · [Mã nguồn C](problem_22.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` gồm số phần tử và số lệnh. Lệnh `1 u v` gộp hai tập, `2 u v` kiểm tra cùng tập, `3 u` in kích thước tập chứa `u`.

## Mô tả giải thuật

1. Ban đầu mỗi phần tử là gốc của một cây riêng. Hàm `timGoc` lần theo cha tới đại diện rồi cho các đỉnh trên đường vừa đi trỏ thẳng đến đại diện đó.
2. Để gộp, nối gốc của cây nhỏ vào gốc của cây lớn rồi cộng kích thước. Nếu hai gốc đã trùng nhau thì bỏ qua. Khi truy vấn, so sánh hai đại diện hoặc đọc kích thước tại gốc.

## Độ phức tạp

Mỗi thao tác tìm hoặc gộp mất $O(\alpha(n))$ thời gian khấu hao nhờ nén đường đi và gộp theo kích thước. Hàm $\alpha$ là nghịch đảo Ackermann, tăng rất chậm. Tổng thời gian $O(n+m\alpha(n))$, bộ nhớ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 6
2 0 1
1 0 1
1 2 1
2 0 2
3 1
3 3
```

**Output**

```text
Khac tap
Cung tap
3
1
```

### Test case 2

**Input**

```text
2 4
1 0 1
1 1 0
3 1
2 1 0
```

**Output**

```text
2
Cung tap
```

### Test case 3

**Input**

```text
1 2
2 0 0
3 0
```

**Output**

```text
Cung tap
1
```
