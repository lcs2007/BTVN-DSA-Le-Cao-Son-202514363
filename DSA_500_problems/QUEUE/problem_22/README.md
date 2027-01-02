# Bài 22. Số lần gieo xúc xắc ít nhất trong trò rắn và thang

[Đề bài gốc](https://www.techiedelight.com/min-throws-required-to-win-snake-and-ladder-game/) · [Mã nguồn C](problem_22.c)

## Dữ liệu vào và kết quả

Nhập số ô n (1–100000), số liên kết m (0–n), rồi m cặp `u v` có điểm đầu khác nhau. Bắt đầu ở 1, cần tới đúng n. Gieo từ 1 đến 6. Nếu rơi vào đầu rắn hoặc thang, chuyển một lần tới v ngay trong lượt đó. In số lượt ít nhất hoặc `-1`.

## Mô tả giải thuật

1. Với mỗi ô, thử sáu kết quả không vượt đích. Áp dụng rắn hoặc thang trước khi đánh dấu vị trí cuối lượt.
2. Mỗi cạnh có chi phí một lượt. BFS tới đích lần đầu cho số lượt ít nhất. Đánh dấu ô đã tới giúp tránh các chu trình.

## Độ phức tạp

Thời gian $O(n+m)$, bộ nhớ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
12 1
2 11
```

**Output**

```text
2
```

### Test case 2

**Input**

```text
8 6
2 1
3 1
4 1
5 1
6 1
7 1
```

**Output**

```text
-1
```

### Test case 3

**Input**

```text
1 0
```

**Output**

```text
0
```
