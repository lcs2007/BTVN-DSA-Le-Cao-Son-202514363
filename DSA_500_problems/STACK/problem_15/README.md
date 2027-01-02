# Bài 15. Duyệt sâu bằng đệ quy và vòng lặp

[Đề bài gốc](https://www.techiedelight.com/depth-first-search/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị vô hướng. In thứ tự DFS theo hai cách. Duyệt các đỉnh kề theo thứ tự nhập. Khi kết thúc một thành phần, tiếp tục từ đỉnh chưa thăm có chỉ số nhỏ nhất.

## Mô tả giải thuật

1. Bản đệ quy đánh dấu và in đỉnh ngay khi tới. Sau đó đi sâu vào từng hàng xóm chưa thăm và quay về khi nhánh đó đã hết đỉnh mới.
2. Bản lặp giữ chỉ số cung tiếp theo của từng lời gọi trong ngăn xếp. Trước khi đi xuống một đỉnh, lưu vị trí sẽ tiếp tục ở đỉnh cha. Do đó hai bản có cùng thứ tự kể cả khi đồ thị có chu trình.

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
De quy: 0 1 3 2
Lap: 0 1 3 2
```

### Test case 2

**Input**

```text
4 1
0 3
```

**Output**

```text
De quy: 0 3 1 2
Lap: 0 3 1 2
```

### Test case 3

**Input**

```text
1 0
```

**Output**

```text
De quy: 0
Lap: 0
```
