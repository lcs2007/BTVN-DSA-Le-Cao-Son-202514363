# Bài 34. Lợi nhuận tối đa khi mua bán nhiều lần

[Đề bài gốc](https://www.techiedelight.com/maximum-profit-earned-buying-and-selling-shares/) · [Mã nguồn C](problem_34.c)

## Dữ liệu vào và kết quả

Nhập `n` (1 đến 100000) và giá cổ phiếu từng ngày. Chỉ giữ tối đa một cổ phiếu. In lợi nhuận lớn nhất khi không mất phí.

## Mô tả giải thuật

1. Xét từng cặp ngày liên tiếp. Cộng phần chênh lệch nếu giá tăng.
2. Trên một đoạn tăng, tổng các mức tăng bằng giá bán cuối đoạn trừ giá mua đầu đoạn. Bỏ qua các ngày giảm nên không có giao dịch nào cải thiện được tổng này.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
7 1 5 3 6 4
```

**Output**

```text
7
```

### Test case 2

**Input**

```text
3
5 4 1
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
1
9
```

**Output**

```text
0
```
