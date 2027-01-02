# Bài 10. Chia danh sách thành nửa trước và nửa sau

[Đề bài gốc](https://www.techiedelight.com/split-nodes-given-linked-list-front-back-halves/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập `n` (0 đến 100000) và `n` số nguyên. In lần lượt hai nửa trên hai dòng. Nếu số nút lẻ, nửa trước nhiều hơn một nút.

## Mô tả giải thuật

1. Cho `cham` ở đầu và `nhanh` ở nút thứ hai. Mỗi vòng đi một và hai bước tương ứng.
2. Khi con trỏ nhanh không thể đi đủ hai bước, con trỏ chậm nằm ở cuối nửa trước. Lưu đầu nửa sau rồi cắt liên kết. Danh sách rỗng cho hai nửa rỗng.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ vì dùng lại các nút.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 2 -> 3 -> NULL
4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
2
4 6
```

**Output**

```text
4 -> NULL
6 -> NULL
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
NULL
NULL
```

### Test case 4

**Input**

```text
1
9
```

**Output**

```text
9 -> NULL
NULL
```
