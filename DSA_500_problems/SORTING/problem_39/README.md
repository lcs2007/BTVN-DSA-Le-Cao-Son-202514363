# Bài 39. Tổ hợp phân biệt có lặp

[Đề bài gốc](https://www.techiedelight.com/find-distinct-combinations-given-length-repetition-allowed/) · [Mã nguồn C](problem_39.c)

## Dữ liệu vào và kết quả

Nhập n và k (1–10) rồi n số nguyên. In các dãy khác nhau dài k, mỗi dãy một dòng. Cho phép dùng lại giá trị và in theo thứ tự không giảm.

## Mô tả giải thuật

1. Sắp tăng rồi nén các giá trị trùng. Mỗi bước chọn một giá trị từ vị trí bắt đầu trở đi.
2. Cho phép chọn lại vị trí vừa dùng. Vì chỉ số không giảm và các giá trị đã khác nhau, mỗi tổ hợp xuất hiện đúng một lần.

## Độ phức tạp

Với P kết quả, sinh và in mất $O(kP)$ sau khi sắp xếp trung bình $O(n\log n)$. Bộ nhớ $O(n+k)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 2
1 2 1
```

**Output**

```text
1 1
1 2
2 2
```

### Test case 2

**Input**

```text
1 3
5
```

**Output**

```text
5 5 5
```

### Test case 3

**Input**

```text
3 1
3 -1 2
```

**Output**

```text
-1
2
3
```
