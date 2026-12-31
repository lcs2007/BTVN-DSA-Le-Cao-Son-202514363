# Bài 12. Chuyển nút đầu của A lên đầu B

[Đề bài gốc](https://www.techiedelight.com/move-front-node-given-list-front-another-list/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập độ dài và các số nguyên của danh sách A, sau đó nhập tương tự cho B. Mỗi danh sách có từ 0 đến 100000 nút. In cả hai danh sách sau khi chuyển.

## Mô tả giải thuật

1. Truyền địa chỉ hai con trỏ đầu vào `chuyenDau`. Nếu A rỗng thì kết thúc ngay. Nếu có nút, lưu nút đầu A rồi đưa đầu A sang nút kế tiếp.
2. Cho nút vừa tách trỏ tới đầu B cũ và cập nhật đầu B. Phép chuyển dùng lại chính nút đó, kể cả khi ban đầu B rỗng.

## Độ phức tạp

Chuyển nút mất $O(1)$ thời gian và bộ nhớ phụ. Đọc và in hai danh sách dài $n,m$ mất $O(n+m)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 2 3
2
4 5
```

**Output**

```text
A: 2 -> 3 -> NULL
B: 1 -> 4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
1
8
0
```

**Output**

```text
A: NULL
B: 8 -> NULL
```

### Test case 3

**Input**

```text
0
2
3 4
```

**Output**

```text
A: NULL
B: 3 -> 4 -> NULL
```

### Test case 4

**Input**

```text
0
0
```

**Output**

```text
A: NULL
B: NULL
```
