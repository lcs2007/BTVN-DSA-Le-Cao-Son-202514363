# Bài 12. Trộn m danh sách đã sắp xếp có cùng độ dài

[Đề bài gốc](https://www.techiedelight.com/merge-m-sorted-lists-containing-n-elements/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập `m n`, tiếp theo là `m` dòng, mỗi dòng có `n` số nguyên không giảm. Có 1–1000 danh sách, `n` không âm và tổng số phần tử tối đa 100000.

## Mô tả giải thuật

1. Lưu các danh sách liên tiếp trong mảng. Với mỗi danh sách khác rỗng, đưa vị trí đầu và giới hạn cuối vào Min Heap. Gốc luôn trỏ tới phần tử nhỏ nhất chưa in.
2. In giá trị ở gốc rồi thay bằng vị trí kế tiếp trong cùng danh sách nếu còn. Mỗi phần tử được in đúng một lần, kể cả khi các giá trị bằng nhau.

## Độ phức tạp

Thời gian $O(m+mn\log(m+1))$. Dữ liệu đầu vào dùng $O(mn)$ bộ nhớ, đống cần thêm $O(m)$ vị trí.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 3
1 4 7
2 5 8
3 6 9
```

**Output**

```text
Ket qua: 1 2 3 4 5 6 7 8 9
```

### Test case 2

**Input**

```text
2 3
-3 1 1
-3 0 2
```

**Output**

```text
Ket qua: -3 -3 0 1 1 2
```

### Test case 3

**Input**

```text
2 0
```

**Output**

```text
Ket qua:
```
