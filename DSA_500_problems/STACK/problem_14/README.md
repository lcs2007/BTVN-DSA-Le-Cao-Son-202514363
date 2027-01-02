# Bài 14. Quicksort không đệ quy

[Đề bài gốc](https://www.techiedelight.com/iterative-implementation-of-quicksort/) · [Mã nguồn C](problem_14.c)

## Dữ liệu vào và kết quả

Nhập n (0–100000) rồi n số nguyên. In dãy đã sắp xếp không giảm.

## Mô tả giải thuật

1. Đẩy đoạn ban đầu vào ngăn xếp. Mỗi lượt chọn giá trị giữa đoạn làm chốt, quét từ hai đầu và đổi chỗ hai số đứng sai phía.
2. Sau khi hai chỉ số đi qua nhau, chỉ đẩy lại các đoạn còn từ hai phần tử. Các đoạn chờ xử lý không giao nhau nên có tối đa n đoạn.

## Độ phức tạp

Thời gian trung bình $O(n\log n)$, xấu nhất $O(n^2)$. Bộ nhớ dự trữ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 4 -1 3 2
```

**Output**

```text
-1 2 2 3 4 4
```

### Test case 2

**Input**

```text
3
7 7 7
```

**Output**

```text
7 7 7
```

### Test case 3

**Input**

```text
1
5
```

**Output**

```text
5
```
