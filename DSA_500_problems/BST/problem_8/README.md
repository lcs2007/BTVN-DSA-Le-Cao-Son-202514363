# Bài 8. Tìm tổ tiên chung thấp nhất (LCA)

[Đề bài gốc](https://www.techiedelight.com/find-lowest-common-ancestor-lca-two-nodes-bst/) · [Mã nguồn C](problem_8.c)

Tìm nút sâu nhất là tổ tiên của cả `x` và `y`. Một nút được tính là tổ tiên của chính nó.

## Dữ liệu vào

Nhập `n` (0–1000), tiếp theo là `n` khóa nguyên kiểu `int` theo thứ tự chèn. Bỏ qua khóa trùng. Cuối cùng nhập hai khóa `x` và `y`.

## Mô tả giải thuật

1. Tìm từng khóa để xác nhận cả hai tồn tại. Nếu thiếu một khóa thì in `khong co`.
2. Nếu cả hai khóa nhỏ hơn gốc, đi trái. Nếu cả hai lớn hơn gốc, đi phải. Khi hai khóa tách sang hai nhánh hoặc một khóa bằng gốc, nút hiện tại là tổ tiên chung thấp nhất.

## Độ phức tạp

Gọi $m$ là số khóa khác nhau và $h$ là chiều cao cây. Hai lần kiểm tra và một lần tìm điểm tách đều đi theo một đường từ gốc. Tổng thời gian $O(h)$ và bộ nhớ phụ $O(1)$.

Dựng cây bằng cách chèn lần lượt $n$ khóa mất $O(nh)$ thời gian, có thể lên đến $O(n^2)$ nếu cây lệch. Cây chiếm $O(m)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
8 3 10 1 6
1 6
```

**Output**

```text
To tien chung thap nhat: 3
```

### Test case 2

**Input**

```text
5
8 3 10 1 6
1 10
```

**Output**

```text
To tien chung thap nhat: 8
```

### Test case 3

**Input**

```text
5
8 3 10 1 6
3 6
```

**Output**

```text
To tien chung thap nhat: 3
```

### Test case 4

**Input**

```text
5
8 3 10 1 6
1 7
```

**Output**

```text
To tien chung thap nhat: khong co
```
