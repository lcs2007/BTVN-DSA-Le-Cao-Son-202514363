# Bài 18. Kiểm tra đồ thị vô hướng có phải cây

[Đề bài gốc](https://www.techiedelight.com/determine-undirected-graph-tree-acyclic-connected-graph/) · [Mã nguồn C](problem_18.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị vô hướng. Một cây phải liên thông và không có chu trình.

## Mô tả giải thuật

1. Duyệt DFS từ đỉnh 0 và đếm số đỉnh đi tới được. Nếu chưa đủ `n` đỉnh thì đồ thị rời.
2. Đồ thị vô hướng liên thông có đúng `n-1` cạnh là cây vì riêng một cây khung đã cần từng ấy cạnh. Mỗi cạnh được lưu hai lần nên số cạnh bằng `soCung / 2`.

## Độ phức tạp

Mỗi đỉnh được xử lý một lần và mỗi cạnh được xét tối đa hai lần. Thời gian $O(n+m)$, bộ nhớ $O(n+m)$ gồm cả danh sách kề.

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
La cay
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
Khong la cay
```

### Test case 3

**Input**

```text
4 3
0 1
1 2
2 0
```

**Output**

```text
Khong la cay
```

### Test case 4

**Input**

```text
1 0
```

**Output**

```text
La cay
```
