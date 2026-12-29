# Bài 31. Đảo thứ tự 32 bit bằng bảng tra

[Đề bài gốc](https://www.techiedelight.com/reverse-bits-integer-using-lookup-table/) · [Mã nguồn C](problem_31.c)

## Dữ liệu vào và kết quả

Nhập một số nguyên không dấu 32 bit. Đảo thứ tự toàn bộ 32 bit, kể cả các bit 0 ở đầu, rồi in kết quả thập phân.

## Mô tả giải thuật

1. Bảng `bang` chứa kết quả đảo của 16 nhóm 4 bit. Ví dụ chỉ số 3 có dạng `0011`, giá trị tra được là `1100`, tức 12.
2. Lấy nhóm 4 bit thấp nhất bằng `x & 15u`. Dịch kết quả sang trái 4 vị trí rồi ghép nhóm đã đảo bằng OR. Dịch `x` sang phải 4 vị trí và lặp đủ 8 lượt để đảo cả thứ tự các nhóm.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1
```

**Output**

```text
2147483648
```

### Test case 2

**Input**

```text
3
```

**Output**

```text
3221225472
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
0
```

### Test case 4

**Input**

```text
4294967295
```

**Output**

```text
4294967295
```
