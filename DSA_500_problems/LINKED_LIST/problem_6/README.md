# Bài 6. Xóa toàn bộ danh sách liên kết

[Đề bài gốc](https://www.techiedelight.com/delete-linked-list/) · [Mã nguồn C](problem_6.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In danh sách trước và sau khi xóa.

## Mô tả giải thuật

1. Truyền địa chỉ con trỏ đầu danh sách vào `xoaDanhSach`. Mỗi lượt giữ địa chỉ nút đầu trong `cu`, rồi cập nhật con trỏ đầu sang nút tiếp theo khi nút cũ vẫn còn hợp lệ.
2. Gọi `free(cu)` để trả lại vùng nhớ. Khi hết nút, con trỏ đầu trong `main` đã bằng `NULL`. Nếu ban đầu danh sách rỗng, vòng lặp không chạy.

## Độ phức tạp

Duyệt $n$ nút mất $O(n)$ thời gian và dùng $O(1)$ bộ nhớ phụ ngoài danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 2 3
```

**Output**

```text
Truoc khi xoa: 1 -> 2 -> 3 -> NULL
Sau khi xoa: NULL
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
Truoc khi xoa: 7 -> NULL
Sau khi xoa: NULL
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Truoc khi xoa: NULL
Sau khi xoa: NULL
```
