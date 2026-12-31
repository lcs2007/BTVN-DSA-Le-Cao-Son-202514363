# Bài 30. Phát hiện chu trình bằng thuật toán Floyd

[Đề bài gốc](https://www.techiedelight.com/detect-cycle-linked-list-floyds-cycle-detection-algorithm/) · [Mã nguồn C](problem_30.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Nhập thêm `p` là chỉ số từ 0 đến `n-1` của nút mà đuôi trỏ về. Dùng `-1` để đuôi trỏ tới `NULL`, kể cả khi danh sách rỗng.

## Mô tả giải thuật

1. Để dựng dữ liệu thử, nối đuôi đến nút tại `p`. Hàm `coChuTrinh` chỉ nhận con trỏ đầu. Khởi tạo hai con trỏ ở đầu, sau mỗi lượt con trỏ chậm đi một bước và con trỏ nhanh đi hai bước.
2. Nếu con trỏ nhanh gặp cuối danh sách thì không có vòng. Khi cả hai đi vào vòng, khoảng cách tương đối thay đổi một nút mỗi lượt nên chúng sẽ gặp nhau. So sánh địa chỉ nút để tránh nhầm các giá trị bằng nhau. Sau khi in, tháo liên kết ở đuôi để giải phóng an toàn.

## Độ phức tạp

Thời gian $O(n)$ và bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
1
```

**Output**

```text
Co chu trinh
```

### Test case 2

**Input**

```text
3
2 2 2
-1
```

**Output**

```text
Khong co chu trinh
```

### Test case 3

**Input**

```text
1
8
0
```

**Output**

```text
Co chu trinh
```

### Test case 4

**Input**

```text
0
-1
```

**Output**

```text
Khong co chu trinh
```
