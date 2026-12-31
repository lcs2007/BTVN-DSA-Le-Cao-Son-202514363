# Bài 19. Kiểm tra liên thông cạnh và tìm cầu

[Đề bài gốc](https://www.techiedelight.com/2-edge-connectivity-graph/) · [Mã nguồn C](problem_19.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị vô hướng. Kiểm tra đồ thị có liên thông và vẫn liên thông khi bỏ bất kỳ một cạnh nào hay không. In tất cả cầu theo thứ tự và hướng ghi trong dữ liệu vào.

## Mô tả giải thuật

1. Trong DFS, `thuTu[u]` là thời điểm thăm `u`. `thap[u]` là thời điểm nhỏ nhất có thể tới từ cây con của `u` bằng các cạnh cây đi xuống và tối đa một cạnh ngược. Chỉ bỏ qua đúng mã cạnh đi từ cha tới `u`.
2. Sau khi duyệt con `v`, nếu `thap[v] > thuTu[u]` thì nhánh này không có đường khác trở lại `u` hay tổ tiên của nó. Cạnh đó là cầu. Đồ thị đạt yêu cầu khi có một thành phần liên thông và không có cầu.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
Lien thong 2 canh
Cau: khong co
```

### Test case 2

**Input**

```text
4 4
0 1
1 2
2 0
2 3
```

**Output**

```text
Khong lien thong 2 canh
Cau: (2, 3)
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
Lien thong 2 canh
Cau: khong co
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
Khong lien thong 2 canh
Cau: (0, 1) (2, 3)
```
