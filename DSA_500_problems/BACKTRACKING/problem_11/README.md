# Bài 11. Sinh chuỗi nhị phân từ mẫu ký tự đại diện

[Đề bài gốc](https://www.techiedelight.com/find-binary-strings-can-formed-given-wildcard-pattern/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập một chuỗi dài 1–100 ký tự chỉ gồm `0`, `1` và `?`. Mỗi dấu `?` nhận một trong hai giá trị `0`, `1`.

## Mô tả giải thuật

1. Đi qua những vị trí đã cố định cho đến khi gặp `?` đầu tiên còn lại. Thay bằng `0` rồi sinh tiếp phần đuôi. Thử lại với `1`.
2. Khôi phục `?` sau khi thử cả hai nhánh. Khi không còn dấu hỏi, in chuỗi. Vì nhánh 0 luôn đi trước, kết quả theo thứ tự từ điển.

## Độ phức tạp

Với độ dài $n$ và $q$ dấu hỏi, có $2^q$ dòng dài $n$. Thời gian $O(n2^q)$, bộ nhớ $O(n)$ gồm chuỗi và ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1?0?
```

**Output**

```text
1000
1001
1100
1101
```

### Test case 2

**Input**

```text
101
```

**Output**

```text
101
```

### Test case 3

**Input**

```text
?
```

**Output**

```text
0
1
```
