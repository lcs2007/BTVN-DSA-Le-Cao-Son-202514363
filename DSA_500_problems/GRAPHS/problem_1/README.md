# Bài 1. Thuật ngữ và hai cách biểu diễn đồ thị

[Đề bài gốc](https://www.techiedelight.com/terminology-and-representations-of-graphs/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị có hướng. In danh sách kề theo thứ tự nhập rồi in ma trận kề. Mỗi dòng của ma trận ứng với một đỉnh xuất phát.

## Mô tả giải thuật

1. Đỉnh là đối tượng trong đồ thị. Cung `u → v` đi từ đỉnh `u` tới đỉnh `v`. Số cung đi ra là bậc ra, số cung đi vào là bậc vào. Đường đi là một dãy đỉnh nối tiếp nhau theo chiều cung.
2. Lưu mỗi đỉnh đến trong danh sách của đỉnh xuất phát. Khi in danh sách, gán `maTran[u][v] = 1`. Cung song song xuất hiện nhiều lần trong danh sách nhưng chỉ tạo một ô bằng 1. Ma trận cho phép kiểm tra sự tồn tại của một cung trong thời gian hằng số.

## Độ phức tạp

Thời gian và bộ nhớ $O(n^2+m)$ gồm danh sách kề $O(n+m)$ và ma trận $O(n^2)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
0 2
0 1
2 1
```

**Output**

```text
Danh sach ke:
0: 2 1
1:
2: 1
Ma tran ke:
0 1 1
0 0 0
0 1 0
```

### Test case 2

**Input**

```text
1 0
```

**Output**

```text
Danh sach ke:
0:
Ma tran ke:
0
```

### Test case 3

**Input**

```text
2 3
0 0
1 0
1 0
```

**Output**

```text
Danh sach ke:
0: 0
1: 0 0
Ma tran ke:
1 0
1 0
```
