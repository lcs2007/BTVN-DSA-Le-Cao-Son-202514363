# Bài 15. Duyệt cây nhị phân hoàn hảo từ hai phía

[Đề bài gốc](https://www.techiedelight.com/print-nodes-binary-tree-specific-order/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. Cây phải hoàn hảo, mỗi nút trong có hai con và mọi lá cùng độ sâu. Ở mỗi tầng in xen kẽ trái nhất, phải nhất rồi tiến vào giữa. Dòng đầu từ trên xuống, dòng sau từ dưới lên. Cây rỗng in hai dòng `NULL`.

## Mô tả giải thuật

1. Đưa gốc vào hàng đợi. Mỗi lượt chốt vị trí cuối tầng hiện tại rồi thêm con trái trước con phải. Mảng `moc` lưu vị trí bắt đầu mỗi tầng.
2. Hai chỉ số đi từ hai đầu đoạn. Nếu trùng nhau thì chỉ in một lần. Lặp lại với thứ tự tầng ngược lại.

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
```

**Output**

```text
1 2 3 4 7 5 6
4 7 5 6 2 3 1
```

### Test case 2

**Input**

```text
1
5 0 0
```

**Output**

```text
5
5
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
NULL
NULL
```
