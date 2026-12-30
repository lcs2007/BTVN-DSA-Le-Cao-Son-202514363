# Bài 10. Tìm một phần tử đỉnh

[Đề bài gốc](https://www.techiedelight.com/find-peak-element-array/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. Một đỉnh có giá trị lớn hơn hoặc bằng mọi phần tử kề nó. Hai đầu chỉ xét một phía. In vị trí và giá trị của một đỉnh bất kỳ.

## Mô tả giải thuật

1. So sánh phần tử giữa với phần tử ngay bên phải. Nếu dãy đang đi lên, phía phải có ít nhất một đỉnh vì dãy sẽ đi xuống, đi ngang hoặc tiếp tục tăng đến cuối.
2. Nếu dãy đi xuống hoặc đi ngang, giữ nửa trái gồm cả vị trí giữa. Mỗi lần thu hẹp đều giữ được một đỉnh. Khi chỉ còn một vị trí, in vị trí đó và giá trị tương ứng.

## Độ phức tạp

Thời gian $O(\log n)$ do mỗi bước thu hẹp phạm vi xuống khoảng một nửa. Bộ nhớ phụ $O(1)$.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
8 9 10 2 5 6
```

**Output**

```text
Vi tri: 2
Gia tri: 10
```

### Test case 2

**Input**

```text
3
2 3 4
```

**Output**

```text
Vi tri: 2
Gia tri: 4
```

### Test case 3

**Input**

```text
3
7 7 7
```

**Output**

```text
Vi tri: 0
Gia tri: 7
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Mang rong
```
