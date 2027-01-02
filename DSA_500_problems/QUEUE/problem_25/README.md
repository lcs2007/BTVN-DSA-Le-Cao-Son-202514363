# Bài 25. Đường đi đơn có chi phí lớn nhất vượt ngưỡng

[Đề bài gốc](https://www.techiedelight.com/maximum-cost-path-graph-source-destination/) · [Mã nguồn C](problem_25.c)

## Dữ liệu vào và kết quả

Nhập `n m` (1 ≤ n ≤ 16, 0 ≤ m ≤ 10000), m cạnh vô hướng `u v w` với trọng số nguyên 32 bit, sau đó nhập nguồn s và ngưỡng K kiểu int. Đỉnh đánh số từ 0. Đích là bất kỳ đỉnh nào khác nguồn. In chi phí lớn nhất lớn hơn hẳn K rồi một đường đi đạt được, hoặc `NONE`. Giới hạn 16 đỉnh để lưu được các tập đỉnh.

## Mô tả giải thuật

1. Biểu diễn trạng thái bằng tập đỉnh đã đi (mỗi bit ứng với một đỉnh) và đỉnh cuối. Từ nguồn, chỉ nối thêm đỉnh chưa có trong tập, nên đường đi luôn đơn.
2. Hàng đợi xử lý theo số đỉnh tăng dần. Mọi cách tới cùng trạng thái có chung các lựa chọn tiếp theo. Chỉ lưu chi phí lớn nhất và đỉnh trước, không cần thêm lại trạng thái đã có trong hàng vì toàn bộ tầng trước được xử lý trước tầng sau.
3. So sánh các trạng thái ngoài nguồn với ngưỡng. Từ trạng thái tốt nhất, bỏ dần bit cuối và lần theo đỉnh trước để khôi phục đường đi.

## Độ phức tạp

Có tối đa $n2^n$ trạng thái, mỗi trạng thái xét n đỉnh. Thời gian $O(m+n^2 2^n)$, bộ nhớ $O(n 2^n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 4
0 1 2
1 2 5
0 2 3
2 3 4
0 8
```

**Output**

```text
11
0 1 2 3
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
NONE
```

### Test case 3

**Input**

```text
3 2
0 1 -2
1 2 9
0 0
```

**Output**

```text
7
0 1 2
```
