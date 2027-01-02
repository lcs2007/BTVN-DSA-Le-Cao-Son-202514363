# Bài 13. Đưa các nút ở vị trí chẵn về cuối theo thứ tự đảo

[Đề bài gốc](https://www.techiedelight.com/move-even-nodes-to-end-of-list-in-reverse-order/) · [Mã nguồn C](problem_13.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Đánh số vị trí từ 1. Các nút vị trí lẻ giữ thứ tự cũ, sau đó đến các nút vị trí chẵn từ cuối về đầu.

## Mô tả giải thuật

1. Giữ nút thứ nhất, tách nút thứ hai và nối nó vào đầu danh sách phụ `chan`. Lặp lại trên từng cặp còn lại. Việc thêm ở đầu tự đảo thứ tự các nút vừa tách.
2. Con trỏ `noi` chỉ đến liên kết ngay sau nút lẻ cuối cùng đã giữ. Gắn danh sách phụ vào đó khi hết cặp. Với các giá trị `8 3 4 7`, hai nút bị tách có giá trị 3 và 7.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
1 2 3 4 5 6
```

**Output**

```text
1 -> 3 -> 5 -> 6 -> 4 -> 2 -> NULL
```

### Test case 2

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 3 -> 5 -> 4 -> 2 -> NULL
```

### Test case 3

**Input**

```text
4
8 3 4 7
```

**Output**

```text
8 -> 4 -> 7 -> 3 -> NULL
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
