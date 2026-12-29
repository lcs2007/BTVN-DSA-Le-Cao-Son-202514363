# Bài 37. Tìm mọi giá trị xuất hiện lẻ lần trong khoảng 0–31

[Đề bài gốc](https://www.techiedelight.com/find-odd-occurring-elements-array/) · [Mã nguồn C](problem_37.c)

## Dữ liệu vào và kết quả

Nhập `n` không âm rồi nhập `n` số nguyên từ 0 đến 31. In các giá trị xuất hiện lẻ lần theo thứ tự tăng dần.

## Mô tả giải thuật

1. Dùng một số nguyên không dấu 32 bit. Bit có chỉ số `x` ghi nhận tính chẵn lẻ của số lần gặp `x`. Mỗi lần đọc `x`, XOR với mặt nạ có duy nhất bit `x` bật.
2. Quét từ bit 0 đến bit 31. Bit nào bằng 1 thì in chỉ số của bit đó. Nếu mặt nạ bằng 0, mọi giá trị đều xuất hiện chẵn lần.

## Độ phức tạp

Đọc $n$ số và kiểm tra 32 bit mất $O(n+32)$ thời gian. Bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8
3 1 3 0 31 2 2 3
```

**Output**

```text
0 1 3 31
```

### Test case 2

**Input**

```text
4
0 31 31 0
```

**Output**

```text
Khong co
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Khong co
```

### Test case 4

**Input**

```text
1
31
```

**Output**

```text
31
```
