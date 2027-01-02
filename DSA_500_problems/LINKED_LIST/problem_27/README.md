# Bài 27. Kiểm tra danh sách liên kết đối xứng

[Đề bài gốc](https://www.techiedelight.com/check-if-linked-list-is-palindrome/) · [Mã nguồn C](problem_27.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Quy ước danh sách rỗng hoặc có một nút là đối xứng.

## Mô tả giải thuật

1. Tìm cuối nửa đầu bằng hai con trỏ chạy với tốc độ khác nhau. Đảo nửa sau để có thể so sánh đồng thời từ hai đầu vào giữa.
2. So sánh từng cặp đến khi hết nửa sau hoặc có khác biệt. Nút giữa của dãy lẻ không cần so sánh. Đảo lại nửa sau và nối về vị trí ban đầu trước khi trả kết quả.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 2 1
```

**Output**

```text
Doi xung
```

### Test case 2

**Input**

```text
4
-1 0 0 -1
```

**Output**

```text
Doi xung
```

### Test case 3

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
Khong doi xung
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Doi xung
```
