# Bài 21. Duyệt theo chiều rộng bằng vòng lặp và đệ quy

[Đề bài gốc](https://www.techiedelight.com/breadth-first-search/) · [Mã nguồn C](problem_21.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị vô hướng. In thứ tự BFS bằng hai cách. Bắt đầu từ đỉnh 0, xét hàng xóm theo thứ tự nhập cạnh. Khi hết một thành phần, chọn đỉnh chưa thăm có số nhỏ nhất.

## Mô tả giải thuật

1. Đánh dấu đỉnh ngay khi đưa vào hàng đợi để mỗi đỉnh chỉ vào hàng một lần. Lấy đỉnh đầu hàng ra, in đỉnh ấy và thêm các hàng xóm chưa thăm vào cuối hàng.
2. Bản lặp xử lý đến khi hàng đợi rỗng. Bản đệ quy xử lý một đỉnh rồi gọi lại chính nó khi còn việc. Cả hai dùng chung hàm xử lý nên cho cùng thứ tự.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5 4
0 2
0 1
2 4
1 3
```

**Output**

```text
Lap: 0 2 1 4 3
De quy: 0 2 1 4 3
```

### Test case 2

**Input**

```text
4 1
0 3
```

**Output**

```text
Lap: 0 3 1 2
De quy: 0 3 1 2
```

### Test case 3

**Input**

```text
3 3
0 1
1 2
2 0
```

**Output**

```text
Lap: 0 1 2
De quy: 0 1 2
```

### Test case 4

**Input**

```text
1 0
```

**Output**

```text
Lap: 0
De quy: 0
```
