# Bài 2. Kiểm tra, tắt, bật và đảo bit thứ k

[Đề bài gốc](https://www.techiedelight.com/bit-hacks-part-2-playing-kth-bit/) · [Mã nguồn C](problem_2.c)

## Dữ liệu vào và kết quả

Nhập số nguyên không dấu 32 bit `x` và `k` từ 1 đến 32. Bit thấp nhất bên phải là bit 1. Mỗi thao tác áp dụng độc lập lên `x` ban đầu.

## Mô tả giải thuật

1. Dịch số 1 không dấu sang trái `k - 1` vị trí để tạo mặt nạ chỉ có bit thứ `k` bằng 1. Phép AND với mặt nạ cho biết bit đó có đang bật hay không.
2. AND với mặt nạ đảo để tắt, OR với mặt nạ để bật và XOR để đảo. Ví dụ `20` có dạng `10100`, tắt bit thứ 3 cho `10000`, tức 16.

## Độ phức tạp

Với độ rộng số nguyên cố định, số phép toán và số biến phụ đều bị chặn bởi hằng số. Thời gian $O(1)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
20 3
```

**Output**

```text
Bit thu k: 1
Tat: 16
Bat: 20
Dao: 16
```

### Test case 2

**Input**

```text
0 32
```

**Output**

```text
Bit thu k: 0
Tat: 0
Bat: 2147483648
Dao: 2147483648
```

### Test case 3

**Input**

```text
6 1
```

**Output**

```text
Bit thu k: 0
Tat: 6
Bat: 7
Dao: 7
```
