# Bài 6. Tô màu vùng liên thông

[Đề bài gốc](https://www.techiedelight.com/flood-fill-algorithm/) · [Mã nguồn C](problem_6.c)

## Dữ liệu vào và kết quả

Nhập m và n (1–300), sau đó là ma trận m hàng, n cột. Mỗi số nguyên là một màu. Nhập `x y mauMoi`, tọa độ tính từ 0. In ma trận sau khi tô vùng liên thông tám hướng chứa ô (x,y).

## Mô tả giải thuật

1. Ghi nhớ màu gốc. Nếu hai màu giống nhau, giữ nguyên ma trận.
2. Đổi màu ngay khi đưa ô vào hàng đợi để mỗi ô chỉ vào một lần. Từ mỗi ô, xét tám ô lân cận còn mang màu cũ.

## Độ phức tạp

Thời gian $O(mn)$ và bộ nhớ $O(mn)$ cho ma trận cùng hàng đợi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 3
1 0 0
0 1 0
0 0 7
```

**Output**

```text
7 0 0
0 7 0
```

### Test case 2

**Input**

```text
1 3
2 0 2
0 0 3
```

**Output**

```text
3 0 2
```

### Test case 3

**Input**

```text
1 1
4
0 0 4
```

**Output**

```text
4
```
