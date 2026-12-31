# Bài 136. Chia mảng thành hai nhóm có tổng chênh lệch nhỏ nhất

[Đề bài gốc](https://www.techiedelight.com/minimum-sum-partition-problem/) · [Mã nguồn C](problem_136.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 và `n` số nguyên dương với tổng `S` không quá 2000000. In độ chênh lệch tuyệt đối nhỏ nhất giữa tổng hai nhóm.

## Mô tả giải thuật

1. Gọi `t` là tổng của nhóm nhỏ hơn. Nhóm còn lại có tổng `S - t`. Để giảm `S - 2t`, cần tìm tổng đạt được lớn nhất không vượt quá một nửa `S`.
2. Đặt `datDuoc[0] = 1`. Với từng số `x`, duyệt các tổng `j` giảm dần từ nửa tổng đến `x`. Nếu tạo được `j - x` thì có thể thêm `x` để tạo `j`. Cuối cùng tìm từ nửa tổng xuống đến tổng khả thi đầu tiên.

## Độ phức tạp

Thời gian $O(n(S+1))$. Bảng trạng thái dùng $O(S+1)$ bộ nhớ phụ, mảng đầu vào dùng $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
1 6 11 5
```

**Output**

```text
1
```

### Test case 2

**Input**

```text
4
1 2 3 4
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
1
9
```

**Output**

```text
9
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
0
```
