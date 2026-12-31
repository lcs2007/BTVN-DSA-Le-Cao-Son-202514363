# Bài 35. Thu thập nhiều điểm nhất trong ma trận

[Đề bài gốc](https://www.techiedelight.com/collect-maximum-points-matrix-satisfying-given-constraints/) · [Mã nguồn C](problem_35.c)

## Dữ liệu vào và kết quả

Nhập số hàng và số cột từ 1 đến 500 rồi ma trận gồm `-1` (ô cấm), `0` và `1` (điểm). Bắt đầu ở `(0,0)`. Hàng chẵn đi phải hoặc xuống, hàng lẻ đi trái hoặc xuống. Có thể dừng tại bất kỳ ô hợp lệ nào.

## Mô tả giải thuật

1. Tính từ hàng cuối lên trên. Duyệt hàng chẵn từ phải qua trái và hàng lẻ từ trái qua phải. Với thứ tự này, hai ô có thể đi tiếp đã được xử lý.
2. Tại ô hợp lệ, cộng điểm hiện tại với giá trị tốt hơn giữa ô bên dưới và ô ngang theo hướng cho phép. Ô cấm hoặc ngoài biên đóng góp 0, tương ứng dừng lại. Nếu ô xuất phát bị chặn thì kết quả bằng 0.

## Độ phức tạp

Với $r$ hàng và $c$ cột, mỗi ô được tính một lần. Thời gian và bộ nhớ đều là $O(rc)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 3
1 1 1
1 1 1
```

**Output**

```text
Diem: 6
```

### Test case 2

**Input**

```text
2 3
1 -1 1
1 1 1
```

**Output**

```text
Diem: 2
```

### Test case 3

**Input**

```text
1 2
-1 1
```

**Output**

```text
Diem: 0
```

### Test case 4

**Input**

```text
3 2
1 1
0 1
1 1
```

**Output**

```text
Diem: 5
```
