# Bài 20. Đảo danh sách liên kết bằng đệ quy

[Đề bài gốc](https://www.techiedelight.com/reverse-linked-list-part-2-recursive-solution/) · [Mã nguồn C](problem_20.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 5000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In danh sách theo chiều ngược lại. Giới hạn 5000 nút giúp kiểm soát độ sâu đệ quy.

## Mô tả giải thuật

1. Nếu danh sách rỗng hoặc chỉ có một nút, trả về ngay. Nếu dài hơn, gọi đệ quy từ nút thứ hai để lấy đầu mới của phần đuôi đã đảo.
2. Khi quay lui, nút thứ hai cũ đang là cuối của phần đã đảo. Gán `dau->tiep->tiep = dau` để nối nó về nút đầu cũ. Đặt `dau->tiep = NULL` để ngắt liên kết xuôi và tránh tạo vòng.

## Độ phức tạp

Mỗi nút được xử lý một lần nên thời gian $O(n)$. Các lời gọi đệ quy cần $O(n)$ bộ nhớ ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
5 -> 4 -> 3 -> 2 -> 1 -> NULL
```

### Test case 2

**Input**

```text
3
-1 -1 2
```

**Output**

```text
2 -> -1 -> -1 -> NULL
```

### Test case 3

**Input**

```text
1
0
```

**Output**

```text
0 -> NULL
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
