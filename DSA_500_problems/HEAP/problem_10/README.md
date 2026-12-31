# Bài 10. Tìm phần tử nhỏ thứ k trong mảng

[Đề bài gốc](https://www.techiedelight.com/find-kth-smallest-element-array/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập `n k` với `1 ≤ k ≤ n ≤ 100000`, tiếp theo là `n` số nguyên kiểu `int`. Tính thứ hạng từ 1 và tính cả các lần xuất hiện trùng nhau.

## Mô tả giải thuật

1. Đưa `k` số đầu vào Max Heap. Phần tử lớn nhất trong nhóm này ở gốc. Mỗi khi đọc một giá trị nhỏ hơn gốc, bỏ gốc rồi thêm giá trị mới.
2. Sau mỗi lượt, đống chứa `k` số nhỏ nhất đã đọc. Giá trị lớn nhất trong nhóm là đáp án. Chẳng hạn với `7 4 6 3 9 1` và `k = 2`, hai số cuối cùng được giữ là 1 và 3 nên kết quả là 3.

## Độ phức tạp

Mỗi số cần tối đa một lần lấy và một lần thêm trên đống có tối đa $k$ phần tử. Thời gian $O(n\log(k+1))$, bộ nhớ phụ $O(k)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6 2
7 4 6 3 9 1
```

**Output**

```text
Nho thu k: 3
```

### Test case 2

**Input**

```text
5 2
-2 3 -2 4 1
```

**Output**

```text
Nho thu k: -2
```

### Test case 3

**Input**

```text
3 1
-5 -1 -7
```

**Output**

```text
Nho thu k: -7
```

### Test case 4

**Input**

```text
4 4
5 1 3 9
```

**Output**

```text
Nho thu k: 9
```
