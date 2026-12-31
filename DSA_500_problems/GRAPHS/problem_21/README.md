# Bài 21. Kiểm tra đồ thị có hướng không chu trình (DAG)

[Đề bài gốc](https://www.techiedelight.com/check-given-digraph-dag-directed-acyclic-graph-not/) · [Mã nguồn C](problem_21.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị có hướng. In `La DAG` khi đồ thị không có chu trình có hướng.

## Mô tả giải thuật

1. DFS dùng ba trạng thái gồm chưa thăm, đang xét và đã xong. Một đỉnh ở trạng thái đang xét trong suốt thời gian duyệt các nhánh con.
2. Khi gặp cung dẫn đến đỉnh đang xét, cung đó khép kín một chu trình. Cung tới đỉnh đã xong thì bỏ qua. Khởi động DFS tại mọi đỉnh chưa thăm để phát hiện chu trình ở thành phần rời.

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
La DAG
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
Khong la DAG
```

### Test case 3

**Input**

```text
4 2
2 3
3 2
```

**Output**

```text
Khong la DAG
```

### Test case 4

**Input**

```text
1 0
```

**Output**

```text
La DAG
```
