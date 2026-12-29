# Bài 1. Chèn khóa vào cây tìm kiếm nhị phân

[Đề bài gốc](https://www.techiedelight.com/insertion-in-bst/) · [Mã nguồn C](problem_1.c)

In tiền tự (gốc, trái, phải) sau khi chèn lần lượt các khóa bằng hai cách.

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng.

## Mô tả giải thuật

1. Với cách đệ quy, nếu gặp cây rỗng thì tạo nút. Nếu khóa nhỏ hơn gốc, chèn vào cây trái và gán lại liên kết trái. Nếu lớn hơn, làm tương tự ở cây phải.
2. Với vòng lặp, `viTri` trỏ tới liên kết đang xét. Khi liên kết đó rỗng, gán nút mới trực tiếp vào đó. Ví dụ chèn 6 sau 8 và 3 sẽ đi sang trái tại 8 rồi sang phải tại 3.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Một lần chèn mất $O(h)$ thời gian. Đệ quy dùng $O(h)$ bộ nhớ phụ, vòng lặp dùng $O(1)$. Mỗi lượt in tiền tự mất $O(m)$ thời gian và $O(h)$ ngăn xếp.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
8 3 10 1 6 9 14
```

**Output**

```text
De quy: 8 3 1 6 10 9 14
Lap: 8 3 1 6 10 9 14
```

### Test case 2

**Input**

```text
4
4 4 2 5
```

**Output**

```text
De quy: 4 2 5
Lap: 4 2 5
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
De quy:
Lap:
```
