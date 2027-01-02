# Bài 29. Gom vị trí lẻ rồi đến vị trí chẵn

[Đề bài gốc](https://www.techiedelight.com/rearrange-the-linked-list-specific-manner/) · [Mã nguồn C](problem_29.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Đếm vị trí từ 1, giữ nguyên thứ tự tương đối trong từng nhóm.

## Mô tả giải thuật

1. Lưu đầu nhóm chẵn là nút thứ hai. Dùng hai con trỏ `le` và `chan` để nối từng nút với nút cách nó hai vị trí trong danh sách ban đầu.
2. Khi hết nút để nối, gắn đầu nhóm chẵn sau nút lẻ cuối cùng. Vị trí quyết định nhóm của nút, kể cả khi mọi giá trị đều chẵn.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$ ngoài các nút của danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
1 -> 3 -> 5 -> 2 -> 4 -> NULL
```

### Test case 2

**Input**

```text
6
1 2 3 4 5 6
```

**Output**

```text
1 -> 3 -> 5 -> 2 -> 4 -> 6 -> NULL
```

### Test case 3

**Input**

```text
4
8 2 6 4
```

**Output**

```text
8 -> 6 -> 2 -> 4 -> NULL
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
