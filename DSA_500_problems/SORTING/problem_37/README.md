# Bài 37. Tích lớn nhất của hai phần tử

[Đề bài gốc](https://www.techiedelight.com/find-maximum-product-two-integers-array/) · [Mã nguồn C](problem_37.c)

## Dữ liệu vào và kết quả

Nhập n (2–100000), sau đó là n số nguyên. In tích lớn nhất và dòng sau là hai phần tử tạo ra tích đó ở các vị trí khác nhau.

## Mô tả giải thuật

1. Sắp mảng tăng dần để lấy các phần tử ở hai đầu.
2. So sánh tích hai số nhỏ nhất và hai số lớn nhất. Hai số âm có thể tạo tích dương lớn hơn.

## Độ phức tạp

Với `qsort` chạy trung bình $O(n\log n)$, thời gian trung bình là $O(n\log n)$. Ngoài vùng nhớ của `qsort`, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
-8 2 3 -4
```

**Output**

```text
32
-8 -4
```

### Test case 2

**Input**

```text
2
-2 5
```

**Output**

```text
-10
-2 5
```

### Test case 3

**Input**

```text
3
1 4 6
```

**Output**

```text
24
4 6
```
