# Bài 26. Sắp lại danh sách xen kẽ từ hai đầu

[Đề bài gốc](https://www.techiedelight.com/rearrange-linked-list-specific-manner-linear-time/) · [Mã nguồn C](problem_26.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Thứ tự cần lấy là nút đầu, nút cuối, nút thứ hai, nút áp cuối và tiếp tục đến giữa.

## Mô tả giải thuật

1. Dùng con trỏ nhanh và chậm tìm cuối nửa đầu. Khi độ dài lẻ, giữ nút giữa trong nửa đầu. Đảo chiều nửa sau rồi tách hai nửa.
2. Chèn lần lượt từng nút của nửa sau đã đảo vào sau từng nút của nửa đầu. Lưu lại liên kết trước khi chèn để không mất phần chưa xử lý.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 5 -> 2 -> 4 -> 3 -> NULL
```

### Test case 2

**Input**

```text
6
1 2 3 4 5 6
```

**Output**

```text
1 -> 6 -> 2 -> 5 -> 3 -> 4 -> NULL
```

### Test case 3

**Input**

```text
1
8
```

**Output**

```text
8 -> NULL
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
