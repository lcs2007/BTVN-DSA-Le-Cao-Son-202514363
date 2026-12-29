# Bài 15. Tìm số nhỏ nhất sau tối đa k lần đổi chỗ

[Đề bài gốc](https://www.techiedelight.com/find-minimum-number-possible-k-swaps/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập số nguyên không âm dưới dạng chuỗi tối đa 30 chữ số và `k` từ 0 đến `INT_MAX`. Mỗi lần được đổi hai vị trí bất kỳ. Khi in kết quả, bỏ các số 0 dư ở đầu.

## Mô tả giải thuật

1. Xét từ trái sang phải. Nếu chữ số hiện tại đã nhỏ nhất trong phần còn lại, giữ nguyên và chuyển sang vị trí sau. Nếu chưa, một lần đổi có thể đưa chữ số nhỏ nhất lên đầu đoạn. Lợi ích ở vị trí này lớn hơn mọi thay đổi ở các hàng thấp hơn.
2. Thử tất cả vị trí cùng mang chữ số nhỏ nhất vì mỗi lựa chọn tạo ra phần đuôi khác nhau. Đổi chỗ, giảm `k` rồi đổi lại sau khi đệ quy. So sánh các chuỗi cùng độ dài khi hết lượt hoặc hết chữ số.

## Độ phức tạp

Với $n$ chữ số, đặt $r=\min(k,n)$. Có tối đa $n^r$ nhánh kết thúc, mỗi đường đi quét tối đa $O(n^2)$ ký tự. Cận trên là $O(n^{r+2})$ thời gian và $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
934651 2
```

**Output**

```text
134569
```

### Test case 2

**Input**

```text
52341 2
```

**Output**

```text
12345
```

### Test case 3

**Input**

```text
1020 1
```

**Output**

```text
21
```

### Test case 4

**Input**

```text
4321 0
```

**Output**

```text
4321
```
