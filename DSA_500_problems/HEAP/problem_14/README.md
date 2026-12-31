# Bài 14. Mã hóa và giải mã Huffman

[Đề bài gốc](https://www.techiedelight.com/huffman-coding/) · [Mã nguồn C](problem_14.c)

## Dữ liệu vào và kết quả

Nhập một dòng tối đa 100000 ký tự ASCII. In bảng mã theo thứ tự ASCII, chuỗi bit rồi văn bản giải mã. Nếu chỉ có một ký tự phân biệt, gán mã `0`.

## Mô tả giải thuật

1. Đếm tần suất và tạo một lá cho mỗi ký tự. Dùng Min Heap lấy hai nút nhẹ nhất làm con trái và phải của một nút mới có trọng số bằng tổng của chúng. Khi bằng trọng số, chọn chỉ số nút nhỏ hơn trước. Lá dùng mã ASCII, nút trong đánh số từ 256.
2. Lặp đến khi chỉ còn gốc. Đi trái ghi 0, đi phải ghi 1. Mã của mỗi ký tự là đường từ gốc đến lá. Đọc lại các bit từ gốc, mỗi lần tới lá thì in ký tự và quay về gốc.

## Độ phức tạp

Với $n$ ký tự, $s$ ký tự phân biệt và $B$ bit đầu ra, thời gian $O(n+s\log(s+1)+B)$. Cây và đống dùng $O(s)$ vị trí. Chương trình dành bảng mã cố định cho 256 giá trị byte và lưu dòng đầu vào.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
ABAC
```

**Output**

```text
A: 0
B: 10
C: 11
Ma hoa: 010011
Giai ma: ABAC
```

### Test case 2

**Input**

```text
AAAA
```

**Output**

```text
A: 0
Ma hoa: 0000
Giai ma: AAAA
```

### Test case 3

**Input**

```text
BA
```

**Output**

```text
A: 0
B: 1
Ma hoa: 10
Giai ma: BA
```

### Test case 4

**Input**

```text

```

**Output**

```text
Chuoi rong
```
