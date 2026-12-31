# Bài 11. Kiểm tra đồ thị hai phía bằng DFS

[Đề bài gốc](https://www.techiedelight.com/determine-given-graph-bipartite-graph-using-dfs/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị vô hướng. Kiểm tra xem có thể chia đỉnh thành hai nhóm sao cho mỗi cạnh nối hai nhóm khác nhau hay không.

## Mô tả giải thuật

1. Từ mỗi đỉnh chưa được tô, bắt đầu DFS với màu 1. Với mỗi hàng xóm chưa có màu, gọi đệ quy với màu đối diện `3 - c`.
2. Nếu hai đỉnh kề có cùng màu thì kết luận thất bại ngay. Nếu duyệt hết mọi thành phần, hai lớp màu chính là hai phía của đồ thị.

## Độ phức tạp

Mỗi đỉnh được xử lý một lần và mỗi cạnh được xét tối đa hai lần. Thời gian $O(n+m)$, bộ nhớ $O(n+m)$ gồm cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 4
0 1
0 2
1 3
2 3
```

**Output**

```text
Hai phia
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
Khong hai phia
```

### Test case 3

**Input**

```text
5 3
2 3
3 4
4 2
```

**Output**

```text
Khong hai phia
```

### Test case 4

**Input**

```text
1 1
0 0
```

**Output**

```text
Khong hai phia
```
