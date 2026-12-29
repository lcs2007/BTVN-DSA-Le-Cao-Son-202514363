# Bài 17. Tìm phần tử duy nhất xuất hiện lẻ lần

[Đề bài gốc](https://www.techiedelight.com/find-odd-occurring-element-array-single-traversal/) · [Mã nguồn C](problem_17.c)

## Dữ liệu vào và kết quả

Nhập `n` dương và `n` số nguyên có dấu 32 bit. Theo giả thiết, đúng một giá trị có số lần xuất hiện lẻ.

## Mô tả giải thuật

1. Khởi tạo kết quả bằng 0. Mỗi lần đọc một phần tử, XOR trực tiếp giá trị đó vào kết quả.
2. XOR có tính giao hoán và kết hợp. Mỗi cặp giá trị giống nhau triệt tiêu vì `x ^ x` bằng 0. Sau một lượt, chỉ giá trị xuất hiện lẻ lần còn lại.

## Độ phức tạp

Thời gian $O(n)$ vì mỗi số được đọc một lần. Bộ nhớ phụ $O(1)$ vì chỉ cần biến tích lũy.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
4 2 4 2 7 7 7
```

**Output**

```text
7
```

### Test case 2

**Input**

```text
5
-3 0 4 0 4
```

**Output**

```text
-3
```

### Test case 3

**Input**

```text
1
0
```

**Output**

```text
0
```
