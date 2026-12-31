# Bài 9. Phân loại các cung trong DFS

[Đề bài gốc](https://www.techiedelight.com/types-edges-involved-dfs-relation/) · [Mã nguồn C](problem_9.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị có hướng. In từng cung theo thứ tự DFS xét đến. Duyệt các gốc theo chỉ số tăng dần, xét hàng xóm theo thứ tự nhập.

## Mô tả giải thuật

1. Nếu đỉnh đích chưa được thăm, đây là cung cây. Nếu đích đang nằm trên đường đệ quy hiện tại, đó là cung ngược về tổ tiên hoặc về chính đỉnh đang xét.
2. Nếu đích đã duyệt xong và được thăm sau đỉnh hiện tại, đích là hậu duệ nên cung là cung xuôi. Nếu đích đã kết thúc trước khi nhánh hiện tại được mở, cung là cung chéo.

## Độ phức tạp

Mỗi đỉnh được xử lý một lần và mỗi cạnh được xét tối đa hai lần. Thời gian $O(n+m)$, bộ nhớ $O(n+m)$ gồm cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 5
0 1
1 2
2 0
0 2
3 1
```

**Output**

```text
0 -> 1: cay
1 -> 2: cay
2 -> 0: nguoc
0 -> 2: xuoi
3 -> 1: cheo
```

### Test case 2

**Input**

```text
1 1
0 0
```

**Output**

```text
0 -> 0: nguoc
```

### Test case 3

**Input**

```text
1 0
```

**Output**

```text
Khong co canh
```
