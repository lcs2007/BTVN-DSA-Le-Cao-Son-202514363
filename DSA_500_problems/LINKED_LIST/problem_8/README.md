# Bài 8. Chèn nút vào danh sách đã sắp xếp

[Đề bài gốc](https://www.techiedelight.com/sorted-insert-in-linked-list/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Dãy ban đầu không giảm. Nhập thêm giá trị `x` cần chèn.

## Mô tả giải thuật

1. Bắt đầu từ địa chỉ con trỏ đầu. Khi nút hiện tại có giá trị nhỏ hơn hoặc bằng `x`, chuyển đến địa chỉ trường `tiep` của nút đó.
2. Nối nút mới đến phần còn lại rồi ghi địa chỉ nút mới vào liên kết đang xét. Cách này chèn được cả ở đầu và cuối, đồng thời giữ các nút bằng `x` trước nút mới.

## Độ phức tạp

Trường hợp xấu nhất mất $O(n)$ thời gian để tìm vị trí. Nối nút mất $O(1)$ thời gian và bộ nhớ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 3 5
4
```

**Output**

```text
1 -> 3 -> 4 -> 5 -> NULL
```

### Test case 2

**Input**

```text
2
1 2
0
```

**Output**

```text
0 -> 1 -> 2 -> NULL
```

### Test case 3

**Input**

```text
2
4 4
4
```

**Output**

```text
4 -> 4 -> 4 -> NULL
```

### Test case 4

**Input**

```text
0
9
```

**Output**

```text
9 -> NULL
```
