# Bài 28. Trộn các danh sách đã sắp xếp có độ dài khác nhau

[Đề bài gốc](https://www.techiedelight.com/merge-m-sorted-lists-variable-length/) · [Mã nguồn C](problem_28.c)

## Dữ liệu vào và kết quả

Nhập `m` từ 0 đến 1000. Với mỗi danh sách, nhập độ dài không âm rồi các số nguyên theo thứ tự không giảm. Tổng số phần tử tối đa 100000. In dãy đã trộn, giữ đủ các giá trị trùng.

## Mô tả giải thuật

1. Lưu các danh sách liên tiếp trong cùng mảng. Mỗi danh sách có dữ liệu đóng góp một cặp `viTri` và `cuoi` vào Min Heap. `viTri` trỏ tới số chưa in đầu tiên, `cuoi` là chỉ số ngay sau phần tử cuối của danh sách đó.
2. Lấy cặp có giá trị nhỏ nhất ra, in số tại `viTri` và tăng chỉ số lên một. Đưa cặp trở lại nếu `viTri < cuoi`. Danh sách rỗng được bỏ qua ngay từ đầu. Vì mỗi danh sách đã có thứ tự, phần tử ở gốc luôn nhỏ nhất trong toàn bộ phần chưa in.

## Độ phức tạp

Gọi $N$ là tổng số phần tử. Mỗi số được đưa vào và lấy ra một lần, đống có tối đa $m$ phần tử. Thời gian $O(m+N\log(m+1))$, bộ nhớ phụ $O(m)$ ngoài $O(N)$ chỗ lưu dữ liệu vào.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
3 1 4 9
1 2
4 0 3 7 8
```

**Output**

```text
Ket qua: 0 1 2 3 4 7 8 9
```

### Test case 2

**Input**

```text
4
0
2 -3 2
0
3 -3 2 5
```

**Output**

```text
Ket qua: -3 -3 2 2 5
```

### Test case 3

**Input**

```text
2
0
0
```

**Output**

```text
Ket qua:
```

### Test case 4

**Input**

```text
1
3 1 2 3
```

**Output**

```text
Ket qua: 1 2 3
```
