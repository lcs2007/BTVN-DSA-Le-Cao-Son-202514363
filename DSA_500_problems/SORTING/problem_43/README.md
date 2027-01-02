# Bài 43. Lập hai số có tổng lớn nhất

[Đề bài gốc](https://www.techiedelight.com/find-two-numbers-maximum-sum-array-digits/) · [Mã nguồn C](problem_43.c)

## Dữ liệu vào và kết quả

Nhập n (2–100000), sau đó là n số nguyên. Mỗi phần tử là một chữ số 0–9. In hai dãy chữ số có độ dài chênh nhau tối đa một, dùng hết chữ số và có tổng lớn nhất. Giữ số 0 đứng đầu nếu cần.

## Mô tả giải thuật

1. Đếm số lần xuất hiện của từng chữ số. Duyệt từ 9 xuống 0 để lấy chữ số lớn trước.
2. Phân lần lượt vào hai số, bắt đầu ở số dài hơn. Nhờ đó hàng có trọng số cao hơn luôn nhận chữ số lớn hơn hoặc bằng hàng sau.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ vì dùng lại mảng đầu vào và 10 bộ đếm.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 6 2 7 9 8
```

**Output**

```text
974 862
```

### Test case 2

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
531 42
```

### Test case 3

**Input**

```text
2
0 0
```

**Output**

```text
0 0
```
