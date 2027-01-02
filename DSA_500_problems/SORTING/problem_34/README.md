# Bài 34. Tìm cặp số có tổng cho trước

[Đề bài gốc](https://www.techiedelight.com/find-pair-with-given-sum-array/) · [Mã nguồn C](problem_34.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000) và k, sau đó là n số nguyên. In một cặp giá trị có tổng k ở hai vị trí khác nhau theo thứ tự không giảm, hoặc `NONE`.

## Mô tả giải thuật

1. Sắp tăng rồi đặt hai chỉ số ở đầu và cuối mảng.
2. Nếu tổng nhỏ hơn k, loại số đầu vì ghép với số lớn nhất vẫn thiếu. Nếu tổng quá lớn, loại số cuối theo lập luận tương tự.

## Độ phức tạp

Với `qsort` chạy trung bình $O(n\log n)$, thời gian trung bình là $O(n\log n)$. Ngoài vùng nhớ của `qsort`, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5 8
2 3 6 7 1
```

**Output**

```text
1 7
```

### Test case 2

**Input**

```text
3 4
2 2 5
```

**Output**

```text
2 2
```

### Test case 3

**Input**

```text
2 3
1 4
```

**Output**

```text
NONE
```
