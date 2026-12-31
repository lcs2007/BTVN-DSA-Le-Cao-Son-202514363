# Bài 6. Tìm đoạn con dài nhất gồm các số nguyên liên tiếp

[Đề bài gốc](https://www.techiedelight.com/find-largest-sub-array-formed-by-consecutive-integers/) · [Mã nguồn C](problem_6.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 10000 và `n` số nguyên. In đoạn con liên tục dài nhất có các giá trị phân biệt tạo thành một dãy số nguyên liên tiếp khi sắp xếp. Nếu có nhiều đáp án, lấy đoạn bắt đầu sớm nhất.

## Mô tả giải thuật

1. Với mỗi `j`, tìm vị trí gần nhất trước đó có cùng giá trị, lưu vào `truoc[j]`. Cố định đầu đoạn `i`, mở rộng dần đến `j`. Khi `truoc[j] >= i`, đoạn đã có số trùng nên mọi đoạn kéo dài thêm đều bị loại.
2. Cập nhật số lớn nhất và nhỏ nhất của đoạn. Với các giá trị phân biệt, điều kiện `lon - nho == j - i` đảm bảo không thiếu số nào ở giữa. Ghi nhận đoạn dài hơn và in theo thứ tự ban đầu.

## Độ phức tạp

Tìm các vị trí trùng và duyệt các đoạn mất $O(n^2)$ thời gian. Mảng `truoc` dùng $O(n)$ bộ nhớ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8
2 0 2 1 4 3 1 0
```

**Output**

```text
Ket qua: 0 2 1 4 3
```

### Test case 2

**Input**

```text
4
5 5 5 5
```

**Output**

```text
Ket qua: 5
```

### Test case 3

**Input**

```text
5
-1 -3 -2 7 8
```

**Output**

```text
Ket qua: -1 -3 -2
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Ket qua:
```
