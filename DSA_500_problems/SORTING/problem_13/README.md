# Bài 13. Sắp xếp theo tần số và vị trí xuất hiện

[Đề bài gốc](https://www.techiedelight.com/sort-elements-by-their-frequency-and-index/) · [Mã nguồn C](problem_13.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. In các số có tần số cao trước. Nếu bằng nhau, ưu tiên số xuất hiện trước trong mảng gốc.

## Mô tả giải thuật

1. Ghép từng giá trị với chỉ số ban đầu, sắp theo giá trị rồi chỉ số. Trong mỗi nhóm, phần tử đầu có chỉ số nhỏ nhất.
2. Nén nhóm thành một bản ghi gồm giá trị, chỉ số đầu và tần số. Sắp lại các nhóm theo tần số giảm, chỉ số tăng rồi in đủ số lần.

## Độ phức tạp

Hai lượt `qsort` có thời gian trung bình $O(n\log n)$, bộ nhớ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
3 2 3 5 2 5 5
```

**Output**

```text
5 5 5 3 3 2 2
```

### Test case 2

**Input**

```text
3
9 1 7
```

**Output**

```text
9 1 7
```

### Test case 3

**Input**

```text
3
2 2 2
```

**Output**

```text
2 2 2
```
