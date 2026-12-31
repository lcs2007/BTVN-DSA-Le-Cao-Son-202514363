# Bài 8. Thời điểm vào và ra của mỗi đỉnh trong DFS

[Đề bài gốc](https://www.techiedelight.com/arrival-departure-time-vertices-dfs/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v` của đồ thị có hướng. Mỗi dòng in `đỉnh thời_điểm_vào thời_điểm_ra`. Đồng hồ bắt đầu từ 0, tăng trước mỗi lần ghi. Xét các gốc theo chỉ số tăng dần và các cung theo thứ tự nhập.

## Mô tả giải thuật

1. Khi DFS lần đầu tới đỉnh `u`, tăng đồng hồ và ghi `vao[u]`. Chỉ đi tiếp đến các đỉnh chưa có thời điểm vào.
2. Sau khi xử lý hết các cung đi ra, tăng đồng hồ và ghi `ra[u]`. Nếu `v` là hậu duệ của `u` trong cây DFS thì khoảng thời gian của `v` nằm trọn trong khoảng của `u`.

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
0 1 6
1 2 5
2 3 4
```

### Test case 2

**Input**

```text
4 2
0 1
2 3
```

**Output**

```text
0 1 4
1 2 3
2 5 8
3 6 7
```

### Test case 3

**Input**

```text
1 1
0 0
```

**Output**

```text
0 1 2
```
