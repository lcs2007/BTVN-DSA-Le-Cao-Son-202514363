# Bài 132. Bài toán cái túi 0–1

[Đề bài gốc](https://www.techiedelight.com/0-1-knapsack-problem/) · [Mã nguồn C](problem_132.c)

## Dữ liệu vào và kết quả

Nhập `n W` với 0–10000 đồ vật và sức chứa từ 0 đến 100000. Mỗi dòng tiếp theo gồm khối lượng và giá trị nguyên không âm của một vật. In tổng giá trị lớn nhất đạt được khi mỗi vật được lấy tối đa một lần.

## Mô tả giải thuật

1. Khởi tạo `totNhat[j]` bằng 0 cho mọi sức chứa `j`. Với mỗi vật, so sánh giá trị hiện có với giá trị khi lấy vật đó cộng thêm phương án tốt nhất ở phần sức chứa còn lại.
2. Duyệt `j` từ `W` xuống khối lượng vật để các trạng thái dùng làm nguồn vẫn thuộc lượt trước. Ví dụ một vật nặng 2 có giá trị 7 vẫn chỉ đóng góp 7 khi túi chứa được 4.

## Độ phức tạp

Thời gian $O(n(W+1))$, bộ nhớ phụ $O(W+1)$. Mỗi vật được xử lý ngay khi đọc.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 50
10 60
20 100
30 120
```

**Output**

```text
220
```

### Test case 2

**Input**

```text
1 4
2 7
```

**Output**

```text
7
```

### Test case 3

**Input**

```text
2 0
0 8
1 4
```

**Output**

```text
8
```

### Test case 4

**Input**

```text
2 2
3 7
4 8
```

**Output**

```text
0
```
