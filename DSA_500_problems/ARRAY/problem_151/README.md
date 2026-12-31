# Bài 151. Sắp xếp trộn từ dưới lên bằng vòng lặp

[Đề bài gốc](https://www.techiedelight.com/iterative-merge-sort-algorithm-bottom-up/) · [Mã nguồn C](problem_151.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 và `n` số nguyên. In dãy không giảm sau nhãn `Ket qua:`.

## Mô tả giải thuật

1. Ban đầu mỗi đoạn dài 1 đã có thứ tự. Ghép từng cặp đoạn kề nhau bằng hai con trỏ rồi chép mảng tạm về vị trí cũ. Khi hai giá trị bằng nhau, lấy bên trái trước để giữ đúng thứ tự tương đối.
2. Tăng gấp đôi độ dài đoạn sau mỗi lượt, lần lượt là 1, 2, 4, 8… Nếu đoạn phải ngắn hơn, chỉ trộn đến cuối mảng. Đoạn chưa có cặp được giữ lại cho lượt sau.

## Độ phức tạp

Mỗi lượt mất $O(n)$ thời gian. Tổng thời gian $O(n\log n)$, mảng tạm dùng $O(n)$ bộ nhớ phụ. Thuật toán chỉ dùng vòng lặp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
5 1 4 2 8 2 -1
```

**Output**

```text
Ket qua: -1 1 2 2 4 5 8
```

### Test case 2

**Input**

```text
4
4 3 2 1
```

**Output**

```text
Ket qua: 1 2 3 4
```

### Test case 3

**Input**

```text
1
6
```

**Output**

```text
Ket qua: 6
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
