# Bài 19. Đảo danh sách liên kết bằng vòng lặp

[Đề bài gốc](https://www.techiedelight.com/reverse-linked-list-part-1-iterative-solution/) · [Mã nguồn C](problem_19.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In danh sách theo chiều ngược lại.

## Mô tả giải thuật

1. Ban đầu `truoc` bằng `NULL`. Lưu nút tiếp theo vào `sau` trước khi chuyển con trỏ `tiep` của nút hiện tại về `truoc`.
2. Đưa `truoc` đến nút vừa đảo và chuyển `dau` sang `sau`. Khi `dau` bằng `NULL`, `truoc` chính là đầu mới của danh sách.

## Độ phức tạp

Duyệt $n$ nút mất $O(n)$ thời gian và dùng $O(1)$ bộ nhớ phụ ngoài danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
5 -> 4 -> 3 -> 2 -> 1 -> NULL
```

### Test case 2

**Input**

```text
3
1 1 -4
```

**Output**

```text
-4 -> 1 -> 1 -> NULL
```

### Test case 3

**Input**

```text
1
7
```

**Output**

```text
7 -> NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
NULL
```
