# Bài 15. Tìm k từ có số lần xuất hiện nhiều nhất

[Đề bài gốc](https://www.techiedelight.com/find-first-k-maximum-occurring-words-given-set-strings/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập `n k` với `0 ≤ n ≤ 100000` và `k` nguyên dương kiểu `int`. Tiếp theo là `n` từ, mỗi từ dài tối đa 100 byte, phân cách bằng khoảng trắng. Phân biệt chữ hoa và chữ thường. Nếu có ít hơn `k` từ khác nhau, in tất cả các từ hiện có.

## Mô tả giải thuật

1. Sắp xếp các từ bằng `qsort` và `strcmp` để những từ giống nhau nằm liền kề. Duyệt từng nhóm, lấy độ dài nhóm làm số lần xuất hiện rồi đưa cặp gồm từ và số lần vào Max Heap.
2. Ưu tiên từ có tần suất cao hơn. Khi bằng nhau, chọn từ đứng trước theo thứ tự so sánh của `strcmp`. Lấy gốc tối đa `k` lần và in cả từ lẫn tần suất. Ví dụ khi `cam` và `tao` cùng xuất hiện hai lần, `cam` được in trước.

## Độ phức tạp

Với $u$ từ phân biệt, sắp xếp trung bình mất $O(n\log n)$ và thao tác trên đống mất $O((u+\min(k,u))\log(u+1))$ khi độ dài từ bị chặn. Dữ liệu và đống dùng lần lượt $O(n)$ và $O(u)$ vị trí.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
8 2
cam tao cam le tao cam le oi
```

**Output**

```text
cam: 3
le: 2
```

### Test case 2

**Input**

```text
4 3
tao cam tao cam
```

**Output**

```text
cam: 2
tao: 2
```

### Test case 3

**Input**

```text
5 1
C c C C c
```

**Output**

```text
C: 3
```

### Test case 4

**Input**

```text
0 2
```

**Output**

```text
Khong co tu
```
