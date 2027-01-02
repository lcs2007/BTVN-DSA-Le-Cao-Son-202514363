# Bài 23. Phát hiện chu trình trong đồ thị vô hướng

[Đề bài gốc](https://www.techiedelight.com/check-undirected-graph-contains-cycle-not/) · [Mã nguồn C](problem_23.c)

## Dữ liệu vào và kết quả

Có `n` đỉnh (1–1000) đánh số từ 0 đến `n-1` và `m` cạnh (0–10000). Nhập `n m`, sau đó là `m` cặp `u v` của đồ thị vô hướng. Kiểm tra tất cả các thành phần của đồ thị. Cạnh tự nối tạo chu trình dài 1 và hai cạnh song song tạo chu trình dài 2.

## Mô tả giải thuật

1. Duyệt rộng (BFS) từ mỗi đỉnh chưa thăm. Đánh dấu và lưu cạnh cha ngay khi đưa đỉnh vào hàng đợi. Một cạnh vô hướng được lưu bằng hai cung liên tiếp nên phép chia nguyên `i / 2` trả về cùng mã cạnh cho cả hai chiều.
2. Bỏ qua đúng cạnh đã dùng để đi từ cha đến đỉnh hiện tại. Nếu một cạnh khác dẫn đến đỉnh đã thăm thì có chu trình. Dùng mã cạnh giúp nhận ra cả cạnh song song nối về cha.

## Độ phức tạp

Thời gian $O(n+m)$ và bộ nhớ $O(n+m)$ kể cả danh sách kề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 3
0 1
1 2
2 3
```

**Output**

```text
Khong co chu trinh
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
Co chu trinh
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
Co chu trinh
```

### Test case 4

**Input**

```text
5 3
2 3
3 4
4 2
```

**Output**

```text
Co chu trinh
```
