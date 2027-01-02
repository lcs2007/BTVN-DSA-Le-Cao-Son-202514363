# Bài 41. Liệt kê các bộ bốn có tổng cho trước

[Đề bài gốc](https://www.techiedelight.com/print-all-quadruplets-with-given-sum-4-sum-problem-extended/) · [Mã nguồn C](problem_41.c)

## Dữ liệu vào và kết quả

Nhập n (1–500) và k, sau đó là n số nguyên. In mỗi bộ bốn giá trị khác biệt theo nghĩa không lặp lại cả bộ, mỗi dòng một bộ không giảm. Nếu không có, in `NONE`. Chọn bốn vị trí khác nhau có tổng k.

## Mô tả giải thuật

1. Sau khi sắp tăng, cố định hai vị trí đầu i và j. Tìm cặp còn lại bằng hai chỉ số trên đoạn phía sau j.
2. Tổng nhỏ thì tăng chỉ số trái, tổng lớn thì giảm chỉ số phải. Bỏ qua giá trị trùng tại cùng vai trò để không in lại một bộ.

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
-2 -1 1 2
-2 0 0 2
-1 0 0 1
```

### Test case 2

**Input**

```text
5 8
2 2 2 2 2
```

**Output**

```text
2 2 2 2
```

### Test case 3

**Input**

```text
3 3
0 1 2
```

**Output**

```text
NONE
```
