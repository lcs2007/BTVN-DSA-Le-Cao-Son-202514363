# Bài 29. Sắp xếp nhanh với phân hoạch ba vùng

[Đề bài gốc](https://www.techiedelight.com/quicksort-using-dutch-national-flag-algorithm/) · [Mã nguồn C](problem_29.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, tiếp theo là `n` số nguyên có dấu 32 bit. Chỉ số bắt đầu từ 0. In mảng theo thứ tự không giảm. Cách phân hoạch cờ Hà Lan đặc biệt phù hợp khi nhiều khóa trùng nhau.

## Mô tả giải thuật

1. Chọn giá trị ở giữa làm chốt. Trong lúc quét, các phần tử trước `nho` nhỏ hơn chốt, đoạn `[nho, i)` bằng chốt và phần sau `lon` lớn hơn chốt. Nếu đổi phần tử lớn với phần tử ở `lon`, giữ nguyên `i` để kiểm tra giá trị vừa đưa về.
2. Khi quét xong, vùng bằng chốt đã ở đúng vị trí. Gọi đệ quy cho vùng nhỏ hơn về kích thước, dùng vòng lặp xử lý vùng còn lại để hạn chế độ sâu ngăn xếp.

## Độ phức tạp

Trung bình $O(n\log n)$ trên hoán vị ngẫu nhiên, xấu nhất $O(n^2)$ khi phân hoạch liên tục mất cân đối. Mảng toàn giá trị bằng nhau chỉ cần $O(n)$. Ngăn xếp dùng $O(\log n)$ vì chỉ đệ quy vào vùng ngắn hơn.

Chi phí trên tính cho thuật toán sau khi nhập mảng. Đọc dữ liệu mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 -2 4 0 3 -2
```

**Output**

```text
Ket qua: -2 -2 0 3 4 4
```

### Test case 2

**Input**

```text
5
3 3 3 3 3
```

**Output**

```text
Ket qua: 3 3 3 3 3
```

### Test case 3

**Input**

```text
7
2 1 0 2 0 1 2
```

**Output**

```text
Ket qua: 0 0 1 1 2 2 2
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Ket qua:
```
