# Bài 12. Chia dãy thành k nhóm có tổng bằng nhau

[Đề bài gốc](https://www.techiedelight.com/k-partition-problem-print-all-subsets/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập `n k` (mỗi số từ 1 đến 20) và `n` số nguyên dương kiểu `int`. Mỗi dòng là một cách chia, các nhóm ngăn bằng `|`. Phần tử được phân biệt theo vị trí, vì thế nếu giá trị lặp lại thì các dòng có thể trông giống nhau.

## Mô tả giải thuật

1. Nếu `k` lớn hơn `n` hoặc tổng không chia hết cho `k`, không có đáp án. Ngược lại, tính tổng đích của mỗi nhóm. Với mỗi phần tử, thử đưa vào một nhóm đã mở hoặc mở đúng một nhóm mới. Quy tắc này loại các cách chỉ khác thứ tự nhóm.
2. Bỏ nhánh nếu tổng nhóm vượt đích hoặc số phần tử còn lại không đủ để mở các nhóm còn thiếu. Sau mỗi lần thử, trừ phần tử vừa thêm. Khi hết phần tử, tổng của cả `k` nhóm bằng `k` lần tổng đích và không nhóm nào vượt đích nên tất cả đều đạt đích.

## Độ phức tạp

Cận trên thời gian $O(nk^n + Snk)$ với $S$ cách chia được in, vì mỗi lần in quét dãy cho từng nhóm. Bộ nhớ $O(n+k)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4 2
1 2 3 4
```

**Output**

```text
{1 4} | {2 3}
```

### Test case 2

**Input**

```text
3 2
1 2 4
```

**Output**

```text
Khong the chia
```

### Test case 3

**Input**

```text
5 2
1 2 3 4 6
```

**Output**

```text
{1 3 4} | {2 6}
```

### Test case 4

**Input**

```text
6 2
1 2 3 4 5 7
```

**Output**

```text
{1 2 3 5} | {4 7}
{1 3 7} | {2 4 5}
```
