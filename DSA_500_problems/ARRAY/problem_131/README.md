# Bài 131. Chi phí nhân chuỗi ma trận nhỏ nhất

[Đề bài gốc](https://www.techiedelight.com/matrix-chain-multiplication/) · [Mã nguồn C](problem_131.c)

## Dữ liệu vào và kết quả

Nhập số ma trận `n` (1 đến 300) và `n+1` kích thước từ 1 đến 100000. Ma trận thứ i có kích thước `d[i-1] × d[i]`. In số phép nhân vô hướng nhỏ nhất, giữ nguyên thứ tự các ma trận.

## Mô tả giải thuật

1. Đặt `chiPhi[i][j]` là chi phí tối ưu cho đoạn từ i đến j. Một ma trận không cần nhân nên đường chéo bằng 0.
2. Thử từng điểm chia k. Hai tích con có kích thước `d[i-1] × d[k]` và `d[k] × d[j]`. Cộng chi phí hai đoạn với `d[i-1] × d[k] × d[j]` rồi lấy giá trị nhỏ nhất.
3. Xét độ dài tăng dần để hai đoạn con luôn có kết quả trước khi dùng. Đáp án nằm ở `chiPhi[1][n]`.

## Độ phức tạp

Có $O(n^2)$ đoạn và tối đa n điểm chia mỗi đoạn. Thời gian $O(n^3)$, bộ nhớ $O(n^2)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
10 30 5 60
```

**Output**

```text
4500
```

### Test case 2

**Input**

```text
1
10 20
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
4
40 20 30 10 30
```

**Output**

```text
26000
```
