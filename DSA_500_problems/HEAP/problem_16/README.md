# Bài 16. Tìm k ký tự đầu tiên chỉ xuất hiện một lần

[Đề bài gốc](https://www.techiedelight.com/first-k-non-repeating-characters-string/) · [Mã nguồn C](problem_16.c)

## Dữ liệu vào và kết quả

Nhập số nguyên không âm `k` ở dòng đầu và chuỗi ASCII ở dòng sau. In tối đa `k` ký tự xuất hiện đúng một lần theo thứ tự ban đầu. Phân biệt hoa thường và tính cả khoảng trắng.

## Mô tả giải thuật

1. Đọc từng ký tự đúng một lượt. Tăng tần suất và chỉ thêm vào Min Heap khi gặp lần đầu. Đống ưu tiên vị trí xuất hiện sớm hơn.
2. Sau khi đọc hết, lấy lần lượt từng ứng viên. Nếu tần suất cuối cùng khác 1 thì bỏ qua. Dừng khi đã in đủ `k` ký tự hoặc hết ứng viên.

## Độ phức tạp

Với $n$ ký tự và $s$ giá trị phân biệt, thời gian $O(n+s\log(s+1))$. Bảng đếm và đống có tối đa 256 vị trí mỗi bảng nên bộ nhớ phụ là hằng số với bảng chữ cái cố định.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
ABCDBAGHCHFAC
```

**Output**

```text
Ket qua: D G F
```

### Test case 2

**Input**

```text
5
aabbc
```

**Output**

```text
Ket qua: c
```

### Test case 3

**Input**

```text
2
aabb
```

**Output**

```text
Ket qua:
```

### Test case 4

**Input**

```text
0
abc
```

**Output**

```text
Ket qua:
```
