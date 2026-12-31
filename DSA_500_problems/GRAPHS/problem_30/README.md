# Bài 30. Đường đi ngắn nhất giữa mọi cặp đỉnh bằng Floyd–Warshall

[Đề bài gốc](https://www.techiedelight.com/pairs-shortest-paths-floyd-warshall-algorithm/) · [Mã nguồn C](problem_30.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v w` với trọng số nguyên `w` của đồ thị có hướng. In ma trận khoảng cách theo thứ tự đỉnh. `INF` nghĩa là không tới được. Nếu tồn tại chu trình âm ở bất kỳ thành phần nào, in `Co chu trinh am`.

## Mô tả giải thuật

1. Đặt khoảng cách từ một đỉnh tới chính nó bằng 0, các cặp khác bằng vô cực. Với các cung trùng hướng, chỉ giữ trọng số nhỏ nhất.
2. Lần lượt cho phép mỗi đỉnh `k` làm trung gian. Khi hai đoạn hữu hạn, cập nhật `d[i][j]` bằng giá trị nhỏ hơn giữa khoảng cách cũ và `d[i][k] + d[k][j]`. Nếu đường chéo âm, đã có đường khép kín với chi phí âm.

## Độ phức tạp

Ba vòng lặp mất $O(n^3)$ thời gian, đọc cạnh mất $O(m)$. Ma trận dùng $O(n^2)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
0 1 4
1 2 -2
0 2 8
```

**Output**

```text
0 4 2
INF 0 -2
INF INF 0
```

### Test case 2

**Input**

```text
3 2
1 2 -3
2 1 1
```

**Output**

```text
Co chu trinh am
```

### Test case 3

**Input**

```text
2 2
0 1 9
0 1 2
```

**Output**

```text
0 2
INF 0
```
