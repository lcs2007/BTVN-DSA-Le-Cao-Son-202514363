# Bài 59. Tìm và in một chu trình có tổng trọng số âm

[Đề bài gốc](https://www.techiedelight.com/determine-negative-weight-cycle-graph/) · [Mã nguồn C](problem_59.c)

## Dữ liệu vào và kết quả

Nhập `n m` với 1–1000 đỉnh và 0–10000 cạnh có hướng. Tiếp theo là `m` dòng `u v w` biểu diễn cạnh từ `u` tới `v` có trọng số nguyên `w`. Đỉnh được đánh số từ 0 đến `n-1`. Tìm trong toàn bộ đồ thị, kể cả thành phần rời. In một chu trình theo chiều cạnh, lặp lại đỉnh đầu ở cuối.

## Mô tả giải thuật

1. Khởi tạo khoảng cách của mọi đỉnh bằng 0, tương đương thêm một nguồn phụ nối đến mọi đỉnh với trọng số 0. Mỗi lần giảm khoảng cách, ghi lại đỉnh đứng trước. Nếu cả lượt không thay đổi thì không có chu trình âm.
2. Nếu lượt thứ `n` còn cập nhật, bắt đầu từ đỉnh cuối được cập nhật rồi lần ngược `n` lần để chắc chắn nằm trong chu trình. Ghi các đỉnh cho đến khi quay lại điểm đầu, sau đó in ngược để đúng chiều cạnh.

## Độ phức tạp

Tối đa $n$ lượt, mỗi lượt xét $m$ cạnh. Thời gian $O(nm+n)$ và bộ nhớ $O(n+m)$ gồm cả danh sách cạnh.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
0 1 1
1 2 -4
2 0 1
```

**Output**

```text
Chu trinh am: 0 -> 1 -> 2 -> 0
```

### Test case 2

**Input**

```text
4 3
0 1 5
2 3 -4
3 2 1
```

**Output**

```text
Chu trinh am: 2 -> 3 -> 2
```

### Test case 3

**Input**

```text
2 2
0 1 -2
1 0 2
```

**Output**

```text
Khong co chu trinh am
```

### Test case 4

**Input**

```text
1 1
0 0 -1
```

**Output**

```text
Chu trinh am: 0 -> 0
```
