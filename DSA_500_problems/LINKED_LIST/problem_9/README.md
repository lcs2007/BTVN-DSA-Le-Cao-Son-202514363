# Bài 9. Sắp xếp chèn trên danh sách liên kết đơn

[Đề bài gốc](https://www.techiedelight.com/given-linked-list-change-sorted-order/) · [Mã nguồn C](problem_9.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 10000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In dãy không giảm.

## Mô tả giải thuật

1. Tách nút đầu khỏi phần chưa sắp xếp. Duyệt danh sách đã sắp xếp đến vị trí đầu tiên có giá trị lớn hơn khóa đang xét hoặc đến cuối.
2. Nối nút vừa tách vào vị trí đó bằng cách cập nhật hai liên kết. Đi qua cả các nút bằng khóa trước khi chèn giúp giữ thứ tự tương đối của các giá trị trùng.

## Độ phức tạp

Thời gian xấu nhất $O(n^2)$ khi mỗi lần chèn phải đi đến cuối. Với dãy giảm nghiêm ngặt, mỗi nút được chèn ở đầu nên chỉ mất $O(n)$. Bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
3 1 4 1 5 -2
```

**Output**

```text
-2 -> 1 -> 1 -> 3 -> 4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 2 -> 3 -> 4 -> 5 -> NULL
```

### Test case 3

**Input**

```text
3
9 7 5
```

**Output**

```text
5 -> 7 -> 9 -> NULL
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
