# Bài 35. Trộn tại chỗ hai mảng đã sắp xếp

[Đề bài gốc](https://www.techiedelight.com/inplace-merge-two-sorted-arrays/) · [Mã nguồn C](problem_35.c)

## Dữ liệu vào và kết quả

Nhập n (1–5000), sau đó là n số nguyên. Mảng đầu không giảm. Nhập thêm m (1–5000) rồi m số không giảm. In hai mảng sau khi trộn, giữ nguyên độ dài và để n số nhỏ nhất ở mảng đầu.

## Mô tả giải thuật

1. Xét từng vị trí của A. Nếu A[i] lớn hơn B[0], đưa B[0] vào A[i] để cố định giá trị nhỏ nhất còn lại.
2. Chèn giá trị vừa lấy ra từ A vào đúng vị trí trong B bằng cách dịch trái. Hai mảng luôn duy trì thứ tự.

## Độ phức tạp

Thời gian xấu nhất $O(nm)$, bộ nhớ phụ $O(1)$ ngoài hai mảng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 5 8
3
2 3 9
```

**Output**

```text
1 2 3
5 8 9
```

### Test case 2

**Input**

```text
2
1 1
1
1
```

**Output**

```text
1 1
1
```

### Test case 3

**Input**

```text
1
5
2
-3 -2
```

**Output**

```text
-3
-2 5
```
