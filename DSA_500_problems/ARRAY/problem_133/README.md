# Bài 133. Tối đa hóa biểu thức với bốn chỉ số tăng dần

[Đề bài gốc](https://www.techiedelight.com/maximize-value-of-the-expression/) · [Mã nguồn C](problem_133.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 và `n` số nguyên. Tìm giá trị lớn nhất của $a[s]-a[r]+a[q]-a[p]$ với $p<q<r<s$.

## Mô tả giải thuật

1. Lưu giá trị tốt nhất sau khi chọn một, hai, ba và bốn chỉ số. Các biểu thức lần lượt là `-a[p]`, `-a[p]+a[q]`, `-a[p]+a[q]-a[r]` và biểu thức đầy đủ.
2. Khi đọc `x`, cập nhật từ `bon` về `mot` để `x` không được dùng hai lần. Chỉ cập nhật khi đủ số phần tử. Khởi tạo bằng `LLONG_MIN` để vẫn tìm đúng đáp án khi mọi kết quả đều âm.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ vì chỉ lưu bốn trạng thái.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
3 9 10 1 30 40
```

**Output**

```text
46
```

### Test case 2

**Input**

```text
4
8 7 6 5
```

**Output**

```text
-2
```

### Test case 3

**Input**

```text
3
2 4 6
```

**Output**

```text
Khong du phan tu
```

### Test case 4

**Input**

```text
4
-2147483648 2147483647 -2147483648 2147483647
```

**Output**

```text
8589934590
```
