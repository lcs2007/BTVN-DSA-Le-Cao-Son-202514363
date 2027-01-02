# Bài 20. Đưa số 0 về cuối

[Đề bài gốc](https://www.techiedelight.com/move-zeros-present-array-end/) · [Mã nguồn C](problem_20.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. Giữ nguyên thứ tự các số khác 0. In dãy sau khi di chuyển.

## Mô tả giải thuật

1. Ghi lần lượt từng số khác 0 vào vị trí trống đầu tiên. Vị trí ghi không bao giờ vượt vị trí đang đọc.
2. Điền 0 vào phần còn lại.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
0 3 0 -2 4
```

**Output**

```text
3 -2 4 0 0
```

### Test case 2

**Input**

```text
2
0 0
```

**Output**

```text
0 0
```

### Test case 3

**Input**

```text
2
2 1
```

**Output**

```text
2 1
```
