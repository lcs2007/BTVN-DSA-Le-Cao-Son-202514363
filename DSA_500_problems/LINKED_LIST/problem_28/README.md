# Bài 28. Đưa nút cuối lên đầu danh sách

[Đề bài gốc](https://www.techiedelight.com/move-last-node-to-front-linked-list/) · [Mã nguồn C](problem_28.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Các nút còn lại giữ thứ tự ban đầu.

## Mô tả giải thuật

1. Trả về ngay nếu có ít hơn hai nút. Trong các trường hợp khác, di chuyển con trỏ đến nút có nút kế tiếp là nút cuối.
2. Lưu địa chỉ nút cuối, ngắt liên kết từ nút kế cuối, sau đó nối nút cuối tới đầu cũ. Trả về nút vừa chuyển làm đầu mới.

## Độ phức tạp

Thời gian $O(n)$ và bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
5 -> 1 -> 2 -> 3 -> 4 -> NULL
```

### Test case 2

**Input**

```text
2
-3 8
```

**Output**

```text
8 -> -3 -> NULL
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
