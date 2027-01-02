# Bài 1. Giới thiệu danh sách liên kết đơn

[Đề bài gốc](https://www.techiedelight.com/introduction-linked-lists/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In danh sách, số nút và giá trị hai đầu nếu có.

## Mô tả giải thuật

1. Mỗi nút chứa một giá trị và con trỏ `tiep` trỏ tới nút kế tiếp. Con trỏ `dau` cho biết nơi bắt đầu. Nút cuối có `tiep` bằng `NULL`. Danh sách rỗng có `dau` bằng `NULL`.
2. Duyệt từ đầu, tăng bộ đếm và lưu nút vừa thăm. Khi kết thúc, nút vừa thăm là đuôi. Kiểm tra `dau` trước khi đọc hai đầu để xử lý danh sách rỗng.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
7 2 9
```

**Output**

```text
7 -> 2 -> 9 -> NULL
So nut: 3
Dau: 7
Cuoi: 9
```

### Test case 2

**Input**

```text
1
8
```

**Output**

```text
8 -> NULL
So nut: 1
Dau: 8
Cuoi: 8
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
NULL
So nut: 0
```
