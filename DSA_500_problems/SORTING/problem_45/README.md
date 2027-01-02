# Bài 45. Tích nhỏ nhất của ba phần tử

[Đề bài gốc](https://www.techiedelight.com/find-minimum-product-triplets-array/) · [Mã nguồn C](problem_45.c)

## Dữ liệu vào và kết quả

Nhập n (3–100000), sau đó là n số nguyên. Mỗi số nằm trong đoạn [-1000000, 1000000]. In tích nhỏ nhất và dòng sau là ba phần tử tạo ra tích đó ở các vị trí khác nhau.

## Mô tả giải thuật

1. Sắp mảng tăng dần để lấy các phần tử ở hai đầu.
2. So sánh tích ba số nhỏ nhất với tích của số nhỏ nhất và hai số lớn nhất. Khi có số âm, tích âm nhỏ nhất dùng ba số âm có độ lớn cao nhất hoặc một số âm và hai số dương lớn nhất. Nếu tất cả không âm, chọn ba số đầu.

## Độ phức tạp

Với `qsort` chạy trung bình $O(n\log n)$, thời gian trung bình là $O(n\log n)$. Ngoài vùng nhớ của `qsort`, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
4 -1 3 5 9
```

**Output**

```text
-45
-1 5 9
```

### Test case 2

**Input**

```text
4
-5 -4 -3 2
```

**Output**

```text
-60
-5 -4 -3
```

### Test case 3

**Input**

```text
4
3 4 1 2
```

**Output**

```text
6
1 2 3
```
