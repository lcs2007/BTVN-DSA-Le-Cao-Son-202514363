# Bài 54. Tìm dãy rắn dài nhất trong ma trận

[Đề bài gốc](https://www.techiedelight.com/maximum-length-snake-sequence/) · [Mã nguồn C](problem_54.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 1 đến 300 rồi ma trận vuông cấp `n`. Mỗi bước chỉ đi sang phải hoặc xuống một ô có giá trị chênh đúng 1. In số ô và các giá trị trên một đường dài nhất.

## Mô tả giải thuật

1. Từ góc dưới phải, quét ngược từng hàng. Mỗi ô tạo được một dãy dài ít nhất 1. Nếu ô phải hoặc ô dưới hợp lệ, xét độ dài từ ô đó cộng thêm 1.
2. Ghi lại ô bắt đầu tốt nhất. Khi truy vết, chỉ đi tới ô hợp lệ có độ dài giảm đúng 1. Nếu hai hướng cùng tốt, ưu tiên phải. Nếu nhiều điểm bắt đầu cùng độ dài, chọn điểm đầu tiên theo thứ tự hàng rồi cột.

## Độ phức tạp

Tính bảng mất $O(n^2)$ thời gian và bộ nhớ. Truy vết đi qua tối đa $2n-1$ ô.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 2 3
8 7 4
9 8 5
```

**Output**

```text
So o: 5
Day: 1 2 3 4 5
```

### Test case 2

**Input**

```text
2
9 2
8 7
```

**Output**

```text
So o: 3
Day: 9 8 7
```

### Test case 3

**Input**

```text
2
4 4
4 4
```

**Output**

```text
So o: 1
Day: 4
```
