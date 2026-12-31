# Bài 15. Trộn xen kẽ hai danh sách liên kết

[Đề bài gốc](https://www.techiedelight.com/merge-alternate-nodes-two-linked-lists/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập độ dài và các giá trị nguyên của danh sách A, sau đó nhập tương tự cho B. Mỗi danh sách có từ 0 đến 100000 nút. Lấy nút của A trước.

## Mô tả giải thuật

1. Dùng một nút giả để giữ đầu kết quả. Ở mỗi lượt, lưu hai con trỏ kế tiếp trước khi nối nút của A rồi đến nút của B vào cuối kết quả.
2. Khi một danh sách hết nút, nối phần còn lại của danh sách kia vào cuối. Các nút được dùng lại, do đó chỉ cần giải phóng danh sách kết quả một lần.

## Độ phức tạp

Với hai độ dài $n,m$, thao tác nối xen kẽ mất $O(\min(n,m)+1)$ thời gian. Đọc và in mất $O(n+m)$ thời gian. Bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 3 5
2
2 4
```

**Output**

```text
1 -> 2 -> 3 -> 4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
1
8
3
2 4 6
```

**Output**

```text
8 -> 2 -> 4 -> 6 -> NULL
```

### Test case 3

**Input**

```text
0
2
4 5
```

**Output**

```text
4 -> 5 -> NULL
```

### Test case 4

**Input**

```text
0
0
```

**Output**

```text
NULL
```
