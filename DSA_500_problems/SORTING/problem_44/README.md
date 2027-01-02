# Bài 44. Bộ ba có tích lớn nhất

[Đề bài gốc](https://www.techiedelight.com/find-triplet-maximum-product-array/) · [Mã nguồn C](problem_44.c)

## Dữ liệu vào và kết quả

Nhập n (3–100000), sau đó là n số nguyên. Mỗi số nằm trong đoạn [-1000000, 1000000]. In tích lớn nhất và dòng sau là ba phần tử tạo ra tích đó ở các vị trí khác nhau.

## Mô tả giải thuật

1. Sắp mảng tăng dần để lấy các phần tử ở hai đầu.
2. So sánh tích ba số lớn nhất với tích hai số nhỏ nhất và số lớn nhất. Hai số âm lớn về trị tuyệt đối có thể tạo cặp có tích lớn nhất. Nếu toàn số âm, chọn ba số gần 0 nhất.

## Độ phức tạp

Với `qsort` chạy trung bình $O(n\log n)$, thời gian trung bình là $O(n\log n)$. Ngoài vùng nhớ của `qsort`, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
-4 1 -8 9 6
```

**Output**

```text
288
-8 -4 9
```

### Test case 2

**Input**

```text
4
-5 -4 -3 -2
```

**Output**

```text
-24
-4 -3 -2
```

### Test case 3

**Input**

```text
3
1 2 3
```

**Output**

```text
6
1 2 3
```
