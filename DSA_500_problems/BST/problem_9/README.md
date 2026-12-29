# Bài 9. Tìm khóa nhỏ thứ k và lớn thứ k

[Đề bài gốc](https://www.techiedelight.com/find-kth-smallest-largest-element-bst/) · [Mã nguồn C](problem_9.c)

Đếm thứ hạng từ 1 trong tập khóa khác nhau. Nếu `k` ngoài phạm vi thì in `khong co`.

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập thứ hạng `k`.

## Mô tả giải thuật

1. Duyệt trung tự trái, gốc, phải để gặp các khóa theo thứ tự tăng dần. Giảm bộ đếm khi đến gốc của mỗi cây con. Khi bộ đếm về 0, trả về nút đó và dừng duyệt.
2. Đặt lại bộ đếm bằng `k`, đổi thứ tự thành phải, gốc, trái để tìm khóa lớn thứ `k`. Với dãy tăng 1, 3, 6, 8, 10 thì hạng 2 lần lượt là 3 và 8.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Với $1\le k\le m$, mỗi lượt mất $O(h+k)$ thời gian và $O(h)$ ngăn xếp. Nếu $k>m$, duyệt hết $m$ nút. Nếu $k\le 0$, trả về ngay.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
8 3 10 1 6
2
```

**Output**

```text
Nho thu k: 3
Lon thu k: 8
```

### Test case 2

**Input**

```text
5
8 3 10 1 6
5
```

**Output**

```text
Nho thu k: 10
Lon thu k: 1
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
Nho thu k: khong co
Lon thu k: khong co
```

### Test case 4

**Input**

```text
5
8 3 10 1 6
6
```

**Output**

```text
Nho thu k: khong co
Lon thu k: khong co
```
