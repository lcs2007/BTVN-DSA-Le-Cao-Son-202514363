# Bài 21. Đảo danh sách theo từng nhóm k nút

[Đề bài gốc](https://www.techiedelight.com/reverse-every-k-nodes-of-a-linked-list/) · [Mã nguồn C](problem_21.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Nhập thêm số nguyên dương `k`. Đảo cả nhóm cuối khi nhóm này có ít hơn `k` nút.

## Mô tả giải thuật

1. Ghi lại nút đầu nhóm vì sau khi đảo, nó sẽ thành nút cuối. Đảo từng liên kết cho tới khi đã xử lý đủ `k` nút hoặc hết danh sách.
2. Con trỏ `noi` giữ địa chỉ của liên kết cần cập nhật. Ban đầu đó là địa chỉ đầu kết quả, sau mỗi nhóm đó là địa chỉ `tiep` của nút cuối nhóm vừa đảo. Gán đầu nhóm tiếp theo vào vị trí này.

## Độ phức tạp

Duyệt $n$ nút mất $O(n)$ thời gian và dùng $O(1)$ bộ nhớ phụ ngoài danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
3
```

**Output**

```text
3 -> 2 -> 1 -> 5 -> 4 -> NULL
```

### Test case 2

**Input**

```text
5
1 2 3 4 5
1
```

**Output**

```text
1 -> 2 -> 3 -> 4 -> 5 -> NULL
```

### Test case 3

**Input**

```text
3
8 2 6
5
```

**Output**

```text
6 -> 2 -> 8 -> NULL
```

### Test case 4

**Input**

```text
0
2
```

**Output**

```text
NULL
```
