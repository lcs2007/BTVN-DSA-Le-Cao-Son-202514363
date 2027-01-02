# Bài 13. Liệt kê chuỗi nhị phân khớp mẫu

[Đề bài gốc](https://www.techiedelight.com/find-binary-strings-can-formed-given-wildcard-pattern/) · [Mã nguồn C](problem_13.c)

## Dữ liệu vào và kết quả

Nhập một mẫu dài 1 đến 10000, gồm `0`, `1` và tối đa 20 dấu `?`. In mỗi cách thay dấu hỏi bằng bit trên một dòng theo thứ tự từ điển.

## Mô tả giải thuật

1. Lưu vị trí dấu hỏi theo thứ tự từ trái sang phải, ban đầu gán tất cả bằng 0.
2. Sau mỗi lần in, lùi từ đỉnh ngăn xếp vị trí để đổi các bit 1 cuối thành 0 và tăng bit 0 gần nhất. Khi không còn bit nào tăng được, đã in đủ mọi chuỗi.

## Độ phức tạp

Với k dấu hỏi và độ dài n, thời gian $O(n2^k)$ kể cả in, bộ nhớ phụ $O(k+1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
?1?
```

**Output**

```text
010
011
110
111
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
