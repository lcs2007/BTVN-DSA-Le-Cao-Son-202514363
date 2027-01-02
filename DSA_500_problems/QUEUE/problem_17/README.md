# Bài 17. Nút kế tiếp trên cùng tầng

[Đề bài gốc](https://www.techiedelight.com/find-next-node-in-same-level-binary-tree/) · [Mã nguồn C](problem_17.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. Nhập thêm mã nút cần tìm. In giá trị nút ngay bên phải cùng tầng hoặc `NONE` nếu không có.

## Mô tả giải thuật

1. Đưa gốc vào hàng đợi. Mỗi lượt chốt vị trí cuối tầng hiện tại rồi thêm con trái trước con phải. Mảng `moc` lưu vị trí bắt đầu mỗi tầng.
2. Tìm mã đích trong đoạn của từng tầng. Chỉ lấy phần tử liền sau nếu vẫn nằm trước mốc tầng tiếp theo.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ $O(n)$ kể cả cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
1 2 3
2 4 5
3 6 7
4 0 0
5 0 0
6 0 0
7 0 0
5
```

**Output**

```text
6
```

### Test case 2

**Input**

```text
7
1 2 3
2 4 5
3 6 7
4 0 0
5 0 0
6 0 0
7 0 0
3
```

**Output**

```text
NONE
```

### Test case 3

**Input**

```text
3
9 0 2
8 3 0
7 0 0
1
```

**Output**

```text
NONE
```
