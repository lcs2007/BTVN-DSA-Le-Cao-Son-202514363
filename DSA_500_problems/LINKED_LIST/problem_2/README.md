# Bài 2. Cài đặt danh sách liên kết đơn bằng cấp phát động

[Đề bài gốc](https://www.techiedelight.com/linked-list-implementation-part-1/) · [Mã nguồn C](problem_2.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In các giá trị theo thứ tự nhập và kết thúc bằng `NULL`.

## Mô tả giải thuật

1. Mỗi nút chứa `giaTri` và con trỏ `tiep`. Ban đầu `dau` bằng `NULL`, còn `cuoi` trỏ tới địa chỉ của `dau`. Mỗi lần đọc một số, cấp phát một nút bằng `malloc` và đặt liên kết kế tiếp bằng `NULL`.
2. Gán nút mới vào `*cuoi`, sau đó chuyển `cuoi` tới địa chỉ trường `tiep` của nút vừa tạo. Nhờ vậy mỗi lần thêm cuối chỉ mất một lần nối. Duyệt để in rồi giải phóng từng nút.

## Độ phức tạp

Tạo, in và giải phóng danh sách mất $O(n)$ thời gian. Các nút chiếm $O(n)$ bộ nhớ, các con trỏ phụ dùng $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 2 -> 3 -> 4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
3
-8 0 -8
```

**Output**

```text
-8 -> 0 -> -8 -> NULL
```

### Test case 3

**Input**

```text
1
9
```

**Output**

```text
9 -> NULL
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
