# Bài 26. Phát hiện chu trình vô hướng bằng Union–Find

[Đề bài gốc](https://www.techiedelight.com/union-find-algorithm-cycle-detection-graph/) · [Mã nguồn C](problem_26.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị vô hướng. Xét các cạnh theo thứ tự nhập. Cạnh tự nối và hai cạnh song song cũng tạo chu trình.

## Mô tả giải thuật

1. Khởi tạo mỗi đỉnh thuộc một tập riêng. Khi gặp cạnh nối hai tập khác nhau, gộp hai tập bằng cách nối cây nhỏ vào cây lớn.
2. Nếu hai đầu đã có cùng đại diện, các cạnh trước đó đã nối chúng bằng một đường đi. Cạnh mới khép kín chu trình. Thuật toán xử lý được cả đồ thị rời.

## Độ phức tạp

Mỗi thao tác tìm hoặc gộp mất $O(\alpha(n))$ thời gian khấu hao nhờ nén đường đi và gộp theo kích thước. Hàm $\alpha$ là nghịch đảo Ackermann, tăng rất chậm. Tổng thời gian $O(n+m\alpha(n))$, bộ nhớ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 2
0 1
1 2
```

**Output**

```text
Khong co chu trinh
```

### Test case 2

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
Co chu trinh
```

### Test case 3

**Input**

```text
2 2
0 1
0 1
```

**Output**

```text
Co chu trinh
```

### Test case 4

**Input**

```text
4 2
0 1
2 3
```

**Output**

```text
Khong co chu trinh
```
