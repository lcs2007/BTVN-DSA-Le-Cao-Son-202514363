# Bài 8. Sắp xếp mảng gần đúng thứ tự

[Đề bài gốc](https://www.techiedelight.com/sort-k-sorted-array/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập `n k` rồi `n` số nguyên, với `n` từ 0 đến 100000 và `k` nguyên không âm. Mỗi phần tử lệch tối đa `k` vị trí so với thứ tự đã sắp xếp. In dãy không giảm.

## Mô tả giải thuật

1. Giữ tối đa `k+1` phần tử trong Min Heap. Số nhỏ nhất cần in đầu tiên phải thuộc nhóm này vì nó chỉ có thể nằm cách vị trí đúng tối đa `k` bước.
2. Khi đống đầy, lấy gốc ra trước khi thêm số tiếp theo. Sau khi đọc hết, tiếp tục lấy gốc đến khi đống rỗng. Trường hợp `k = 0`, mỗi số được in theo đúng thứ tự nhập.

## Độ phức tạp

Đặt $w=\min(n,k+1)$. Mỗi số được thêm và lấy đúng một lần, tổng thời gian $O(n\log(w+1))$ và bộ nhớ phụ $O(w)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6 2
3 1 2 6 4 5
```

**Output**

```text
Ket qua: 1 2 3 4 5 6
```

### Test case 2

**Input**

```text
4 0
1 2 2 3
```

**Output**

```text
Ket qua: 1 2 2 3
```

### Test case 3

**Input**

```text
3 8
5 -1 2
```

**Output**

```text
Ket qua: -1 2 5
```

### Test case 4

**Input**

```text
0 0
```

**Output**

```text
Ket qua:
```
