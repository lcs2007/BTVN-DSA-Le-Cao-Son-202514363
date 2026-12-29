# Bài 10. Tìm giá trị sàn và trần trong BST

[Đề bài gốc](https://www.techiedelight.com/floor-ceil-bst-iterative-recursive/) · [Mã nguồn C](problem_10.c)

Sàn (floor) là khóa lớn nhất không vượt quá `x`. Trần (ceil) là khóa nhỏ nhất không nhỏ hơn `x`.

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập khóa `x`.

## Mô tả giải thuật

1. Cách lặp giữ hai ứng viên. Nếu khóa hiện tại nhỏ hơn `x`, cập nhật sàn rồi đi phải. Nếu lớn hơn, cập nhật trần rồi đi trái. Nếu bằng, cả hai đáp án chính là `x`.
2. Cách đệ quy chọn cùng nhánh. Khi quay lui từ trái, dùng gốc làm trần nếu nhánh trái chưa trả về trần. Khi quay lui từ phải, dùng gốc làm sàn nếu còn thiếu sàn. Mỗi phía có thể độc lập nhận kết quả `khong co`.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Hai cách đều mất $O(h)$ thời gian. Vòng lặp dùng $O(1)$ bộ nhớ phụ, đệ quy dùng $O(h)$ ngăn xếp.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
8 3 10 1 6
7
```

**Output**

```text
De quy
San: 6
Tran: 8
Lap
San: 6
Tran: 8
```

### Test case 2

**Input**

```text
5
8 3 10 1 6
3
```

**Output**

```text
De quy
San: 3
Tran: 3
Lap
San: 3
Tran: 3
```

### Test case 3

**Input**

```text
5
8 3 10 1 6
0
```

**Output**

```text
De quy
San: khong co
Tran: 1
Lap
San: khong co
Tran: 1
```

### Test case 4

**Input**

```text
5
8 3 10 1 6
12
```

**Output**

```text
De quy
San: 10
Tran: khong co
Lap
San: 10
Tran: khong co
```

### Test case 5

**Input**

```text
0
4
```

**Output**

```text
De quy
San: khong co
Tran: khong co
Lap
San: khong co
Tran: khong co
```
