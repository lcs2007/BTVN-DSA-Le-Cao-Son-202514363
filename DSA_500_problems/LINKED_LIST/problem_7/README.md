# Bài 7. Lấy và xóa nút đầu danh sách (Pop)

[Đề bài gốc](https://www.techiedelight.com/pop-operation-in-linked-list/) · [Mã nguồn C](problem_7.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In giá trị vừa lấy và phần còn lại.

## Mô tả giải thuật

1. Nếu đầu rỗng, hàm trả về 0 để báo thất bại. Nếu có nút, lưu địa chỉ đầu cũ và chép giá trị ra biến do hàm gọi cung cấp.
2. Cập nhật con trỏ đầu qua `Nut **dau` rồi giải phóng nút cũ. Hàm trả về 1 để báo thành công, kể cả khi giá trị lấy ra là 0.

## Độ phức tạp

Thao tác Pop mất $O(1)$ thời gian và bộ nhớ phụ. Đọc và in danh sách mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
Lay ra: 1
Con lai: 2 -> 3 -> 4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
1
0
```

**Output**

```text
Lay ra: 0
Con lai: NULL
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Danh sach rong
Con lai: NULL
```
