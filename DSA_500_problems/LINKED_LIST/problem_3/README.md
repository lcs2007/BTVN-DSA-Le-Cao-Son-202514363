# Bài 3. Cài đặt danh sách liên kết đơn (phần 2)

[Đề bài gốc](https://www.techiedelight.com/linked-list-implementation-part-2/) · [Mã nguồn C](problem_3.c)

## Dữ liệu vào và kết quả

Theo tiêu đề trong [danh mục](https://github.com/bollwarm/DataStructuresAlgorithms#linked-list), bài này mở rộng bài 2 bằng nút giả và hai thao tác cập nhật. Nhập `n` (0 đến 100000), `n` số nguyên, rồi số lệnh `q` (0 đến 100000). Lệnh `1 i x` chèn `x` vào vị trí `i` (từ 0 đến độ dài hiện tại), `2 i` xóa nút tại `i`. Bỏ qua vị trí không hợp lệ. In danh sách cuối cùng.

## Mô tả giải thuật

1. Dùng nút giả đứng trước đầu danh sách. Giữ con trỏ cuối để nối từng nút ban đầu trong thời gian hằng số.
2. Từ nút giả đi đúng `i` bước để tìm nút trước vị trí cần sửa. Với `i = 0`, nút trước chính là nút giả.
3. Khi chèn, nối nút mới với phần sau rồi đổi liên kết của nút trước. Khi xóa, nối qua nút bị xóa và giải phóng nó.

## Độ phức tạp

Khởi tạo $O(n)$. Với $L$ là độ dài lớn nhất, mỗi lệnh mất tối đa $O(L+1)$ thời gian. Danh sách chiếm $O(L)$ bộ nhớ, phần phụ dùng $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 2 3
3
1 0 9
2 2
1 3 8
```

**Output**

```text
9 -> 1 -> 3 -> 8 -> NULL
```

### Test case 2

**Input**

```text
0
2
1 0 7
2 0
```

**Output**

```text
NULL
```

### Test case 3

**Input**

```text
1
5
2
2 1
1 2 8
```

**Output**

```text
5 -> NULL
```
