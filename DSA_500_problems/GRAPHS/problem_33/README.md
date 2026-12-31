# Bài 33. Tìm đường đi đơn có chi phí lớn nhất vượt ngưỡng

[Đề bài gốc](https://www.techiedelight.com/maximum-cost-path-graph-source-destination/) · [Mã nguồn C](problem_33.c)

## Dữ liệu vào và kết quả

Giới hạn `1 ≤ n ≤ 1000`, `0 ≤ m ≤ 10000`. Đánh số từ 0 đến `n-1`. Nhập `n m` rồi `m` cạnh `u v w` với trọng số nguyên `w` của đồ thị vô hướng. Sau các cạnh, nhập nguồn `s` và ngưỡng nguyên `K`. Đích có thể là bất kỳ đỉnh nào khác nguồn. Chỉ xét đường không lặp đỉnh và tổng trọng số phải lớn hơn hẳn `K`.

## Mô tả giải thuật

1. Quay lui từ nguồn, đánh dấu đỉnh trên đường hiện tại. Mỗi lần đi tới một đỉnh khác nguồn, so sánh chi phí với ngưỡng và kết quả tốt nhất. Sao chép đường đi khi tìm được đáp án tốt hơn.
2. Thử mọi cạnh tới đỉnh chưa nằm trên đường hiện tại. Khi quay lui, xóa dấu của đỉnh vừa rời để các nhánh khác được dùng lại. Với nhiều đáp án cùng chi phí, giữ đường gặp trước.

## Độ phức tạp

Gọi $P$ là số đường đơn được xét, kể cả đường chỉ chứa nguồn. Mỗi trạng thái có thể quét các cạnh kề và sao chép tối đa $n$ đỉnh, nên thời gian bị chặn bởi $O(P(n+m))$. Với đồ thị đầy đủ, số đường tăng theo giai thừa. Bộ nhớ $O(n+m)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 4
0 1 2
1 2 5
0 2 1
2 3 4
0 8
```

**Output**

```text
Chi phi: 11
Duong di: 0 -> 1 -> 2 -> 3
```

### Test case 2

**Input**

```text
2 1
0 1 7
0 7
```

**Output**

```text
Khong co duong di
```

### Test case 3

**Input**

```text
3 2
0 1 -2
1 2 -4
0 -3
```

**Output**

```text
Chi phi: -2
Duong di: 0 -> 1
```

### Test case 4

**Input**

```text
2 0
0 0
```

**Output**

```text
Khong co duong di
```
