# Bài 22. Tìm nút thứ k tính từ cuối

[Đề bài gốc](https://www.techiedelight.com/find-kth-node-from-the-end-linked-list/) · [Mã nguồn C](problem_22.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Nhập thêm số nguyên dương `k`. Nút cuối có thứ hạng 1.

## Mô tả giải thuật

1. Cho con trỏ nhanh tiến `k` lần. Nếu đã hết danh sách trước khi đi đủ thì không có nút thỏa mãn.
2. Di chuyển cả hai con trỏ cùng tốc độ, giữ khoảng cách `k`. Khi con trỏ nhanh tới `NULL`, đoạn từ con trỏ chậm đến cuối có đúng `k` nút.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
2
```

**Output**

```text
4
```

### Test case 2

**Input**

```text
5
1 2 3 4 5
5
```

**Output**

```text
1
```

### Test case 3

**Input**

```text
1
8
1
```

**Output**

```text
8
```

### Test case 4

**Input**

```text
5
1 2 3 4 5
6
```

**Output**

```text
Khong co nut
```

### Test case 5

**Input**

```text
0
1
```

**Output**

```text
Khong co nut
```
