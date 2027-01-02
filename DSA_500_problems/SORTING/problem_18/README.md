# Bài 18. Đoạn ngắn nhất cần sắp xếp

[Đề bài gốc](https://www.techiedelight.com/smallest-window-sorting-which-make-array-sorted/) · [Mã nguồn C](problem_18.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. In hai chỉ số tính từ 0 của đoạn cần sắp để cả dãy không giảm. In `-1` nếu dãy đã có thứ tự.

## Mô tả giải thuật

1. Quét từ trái, ghi lại vị trí cuối cùng nhỏ hơn số lớn nhất đứng trước. Vị trí này bắt buộc thuộc đoạn cần sửa.
2. Quét từ phải để tìm vị trí đầu tiên lớn hơn số nhỏ nhất phía sau. Ngoài hai biên đó không còn nghịch thế nên chỉ cần sắp đoạn giữa.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
1 3 5 2 4 6
```

**Output**

```text
1 4
```

### Test case 2

**Input**

```text
3
1 2 2
```

**Output**

```text
-1
```

### Test case 3

**Input**

```text
3
3 2 1
```

**Output**

```text
0 2
```
