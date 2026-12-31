# Bài 35. Sắp lại danh sách theo thứ tự thấp, cao xen kẽ

[Đề bài gốc](https://www.techiedelight.com/rearrange-linked-list-alternating-high-low-values/) · [Mã nguồn C](problem_35.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Các giá trị phân biệt. Kết quả cần thỏa `a1 < a2 > a3 < a4 > ...`.

## Mô tả giải thuật

1. Xét từng cặp liền kề từ trái sang phải. Cặp đầu cần tăng, cặp kế cần giảm. Nếu quan hệ sai, đổi giá trị của hai nút rồi đảo yêu cầu cho cặp tiếp theo.
2. Khi cần tăng mà phải đổi, giá trị bên trái nhỏ đi nên vẫn thấp hơn đỉnh phía trước. Khi cần giảm, giá trị bên trái lớn lên nên vẫn cao hơn nút phía trước. Vì vậy mỗi cặp chỉ cần xét một lần.

## Độ phức tạp

Duyệt $n$ nút mất $O(n)$ thời gian và dùng $O(1)$ bộ nhớ phụ ngoài danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 3 -> 2 -> 5 -> 4 -> NULL
```

### Test case 2

**Input**

```text
4
9 7 5 3
```

**Output**

```text
7 -> 9 -> 3 -> 5 -> NULL
```

### Test case 3

**Input**

```text
1
7
```

**Output**

```text
7 -> NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
NULL
```
