# Bài 2. Sắp xếp chọn bằng vòng lặp và đệ quy

[Đề bài gốc](https://www.techiedelight.com/selection-sort-iterative-recursive/) · [Mã nguồn C](problem_2.c)

## Dữ liệu vào và kết quả

Nhập n (1–3000), sau đó là n số nguyên. In dãy không giảm trên hai dòng, lần lượt bằng vòng lặp và đệ quy.

## Mô tả giải thuật

1. Tìm số nhỏ nhất trong phần chưa sắp rồi đổi nó với số đầu phần đó.
2. Cách lặp tăng vị trí bắt đầu sau mỗi lượt. Cách đệ quy bỏ qua vị trí vừa cố định và xử lý phần còn lại.

## Độ phức tạp

Thời gian xấu nhất $O(n^2)$, tốt nhất cũng $O(n^2)$. Cách lặp dùng $O(1)$ bộ nhớ phụ, đệ quy dùng $O(n)$ cho ngăn xếp. Chương trình lưu thêm một bản sao để đối chiếu.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 4 -1 3 0
```

**Output**

```text
-1 0 2 3 4 4
-1 0 2 3 4 4
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
7
7
```

### Test case 3

**Input**

```text
4
4 3 2 1
```

**Output**

```text
1 2 3 4
1 2 3 4
```
