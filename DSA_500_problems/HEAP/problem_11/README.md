# Bài 11. Tìm khoảng nhỏ nhất chứa phần tử của mọi danh sách

[Đề bài gốc](https://www.techiedelight.com/find-smallest-range-least-one-element-given-lists/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập `m` từ 1 đến 1000. Với từng danh sách, nhập độ dài dương rồi các số nguyên không giảm. Tổng số phần tử tối đa 100000. In đoạn đóng ngắn nhất, nếu hòa thì lấy đoạn có đầu trái nhỏ nhất.

## Mô tả giải thuật

1. Chọn số đầu của mỗi danh sách. Min Heap chứa vị trí của các số đang chọn và giới hạn cuối của từng danh sách. Gốc cho cận dưới, còn biến `lon` lưu cận trên.
2. Ghi nhận khoảng tốt hơn rồi tiến một bước trong danh sách đang giữ số nhỏ nhất. Tăng phần tử khác khi vẫn giữ cận dưới sẽ không thu hẹp được khoảng. Dừng khi một danh sách hết phần tử.

## Độ phức tạp

Với $N$ phần tử, thời gian $O(N\log(m+1))$. Ngoài mảng đầu vào $O(N)$, đống dùng $O(m)$ vị trí.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
5 4 10 15 24 26
4 0 9 12 20
4 5 18 22 30
```

**Output**

```text
[20, 24]
```

### Test case 2

**Input**

```text
2
3 1 3 5
2 3 6
```

**Output**

```text
[3, 3]
```

### Test case 3

**Input**

```text
2
2 1 5
2 2 6
```

**Output**

```text
[1, 2]
```

### Test case 4

**Input**

```text
1
3 -2 0 1
```

**Output**

```text
[-2, -2]
```
