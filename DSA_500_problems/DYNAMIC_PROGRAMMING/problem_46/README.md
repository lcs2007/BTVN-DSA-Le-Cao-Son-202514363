# Bài 46. Tìm ma trận con có tổng lớn nhất

[Đề bài gốc](https://www.techiedelight.com/find-maximum-sum-submatrix-present-given-matrix/) · [Mã nguồn C](problem_46.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 1 đến 200 rồi ma trận vuông cấp `n` gồm các số nguyên. In tổng lớn nhất của một hình chữ nhật không rỗng và tọa độ hai góc trên trái, dưới phải theo thứ tự (hàng, cột), bắt đầu từ 0.

## Mô tả giải thuật

1. Cố định hàng đầu, mở rộng từng hàng cuối. Mỗi lần mở rộng, cộng hàng mới vào mảng `cot`. Khi đó tổng một đoạn liên tiếp trong `cot` chính là tổng một hình chữ nhật giữa hai hàng đang xét.
2. Dùng thuật toán Kadane trên các tổng cột. Nếu tổng trước đó âm, mở đoạn mới tại cột hiện tại. Cập nhật đáp án sau khi đã cộng ít nhất một cột để ma trận toàn số âm vẫn trả về một ô hợp lệ. Nếu hòa, giữ hình chữ nhật gặp trước.

## Độ phức tạp

Có $O(n^2)$ cặp hàng và mỗi cặp quét $n$ cột. Thời gian $O(n^3)$, bộ nhớ phụ $O(n)$ ngoài ma trận.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
-5 -2 -3
-4 5 6
-8 7 8
```

**Output**

```text
Tong: 26
Hai goc: (1,1) (2,2)
```

### Test case 2

**Input**

```text
2
-9 -1
-4 -6
```

**Output**

```text
Tong: -1
Hai goc: (0,1) (0,1)
```

### Test case 3

**Input**

```text
1
0
```

**Output**

```text
Tong: 0
Hai goc: (0,0) (0,0)
```
