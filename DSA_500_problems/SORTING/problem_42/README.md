# Bài 42. Kiểm tra sự tồn tại của bộ bốn có tổng cho trước

[Đề bài gốc](https://www.techiedelight.com/4-sum-problem/) · [Mã nguồn C](problem_42.c)

## Dữ liệu vào và kết quả

Nhập n (1–500) và k, sau đó là n số nguyên. In `YES` nếu có bộ bốn, ngược lại in `NO`. Chọn bốn vị trí khác nhau có tổng k.

## Mô tả giải thuật

1. Sau khi sắp tăng, cố định hai vị trí đầu i và j. Tìm cặp còn lại bằng hai chỉ số trên đoạn phía sau j.
2. Tổng nhỏ thì tăng chỉ số trái, tổng lớn thì giảm chỉ số phải. Khi tổng bằng k có thể kết luận ngay mà không cần duyệt các bộ tiếp theo.

## Độ phức tạp

Thời gian $O(n^3)$ với bước sắp xếp thông thường, bộ nhớ phụ $O(1)$ ngoài `qsort`.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6 0
1 0 -1 0 -2 2
```

**Output**

```text
YES
```

### Test case 2

**Input**

```text
5 8
2 2 2 2 2
```

**Output**

```text
YES
```

### Test case 3

**Input**

```text
3 3
0 1 2
```

**Output**

```text
NO
```
