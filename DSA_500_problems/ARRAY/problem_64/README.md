# Bài 64. Chia mảng thành hai đoạn có tổng bằng nhau

[Đề bài gốc](https://www.techiedelight.com/partition-array-into-two-sub-arrays-with-same-sum/) · [Mã nguồn C](problem_64.c)

## Dữ liệu vào và kết quả

Nhập `n` (1 đến 100000) và n số nguyên. In số phần tử của đoạn đầu tại cách chia đầu tiên có hai đoạn liên tiếp, không rỗng, tổng bằng nhau. In `-1` nếu không thể chia.

## Mô tả giải thuật

1. Tính tổng cả mảng rồi lần lượt cộng từng phần tử vào tổng trái.
2. Thử các điểm cắt trước phần tử cuối. Tổng phải bằng tổng cả mảng trừ tổng trái, nên chỉ cần một phép so sánh cho mỗi điểm cắt.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
2 -1 3 1 3
```

**Output**

```text
3
```

### Test case 2

**Input**

```text
3
0 0 0
```

**Output**

```text
1
```

### Test case 3

**Input**

```text
1
0
```

**Output**

```text
-1
```
