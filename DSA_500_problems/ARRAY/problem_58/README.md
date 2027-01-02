# Bài 58. Thay phần tử bằng thứ hạng

[Đề bài gốc](https://www.techiedelight.com/replace-each-element-corresponding-rank-array/) · [Mã nguồn C](problem_58.c)

## Dữ liệu vào và kết quả

Nhập `n` (1 đến 100000) và n số nguyên. In hạng theo thứ tự ban đầu, nhỏ nhất là 1. Mở rộng cho giá trị trùng bằng cách dùng cùng hạng và không bỏ bậc.

## Mô tả giải thuật

1. Lưu từng số cùng chỉ số ban đầu rồi sắp xếp theo giá trị.
2. Tăng hạng mỗi khi gặp giá trị mới. Ghi hạng về chỉ số cũ để giữ đúng thứ tự đầu vào.

## Độ phức tạp

Thời gian $O(n\log n)$ do sắp xếp trộn, bộ nhớ phụ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
10 8 15 12 6
```

**Output**

```text
3 2 5 4 1
```

### Test case 2

**Input**

```text
4
-1 0 -1 3
```

**Output**

```text
1 2 1 3
```

### Test case 3

**Input**

```text
1
4
```

**Output**

```text
1
```
