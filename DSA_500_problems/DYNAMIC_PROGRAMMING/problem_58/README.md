# Bài 58. Tìm dãy con tăng dài nhất bằng LCS

[Đề bài gốc](https://www.techiedelight.com/longest-increasing-subsequence-using-lcs/) · [Mã nguồn C](problem_58.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 2000 và `n` số nguyên. In độ dài và một dãy con tăng nghiêm ngặt dài nhất, giữ thứ tự xuất hiện trong dãy ban đầu.

## Mô tả giải thuật

1. Tạo bản sao, sắp xếp tăng rồi loại phần tử trùng. Mọi dãy con chung với bản sao này đều tăng nghiêm ngặt. Ngược lại, mọi dãy con tăng của mảng gốc đều có mặt trong bản sao đã sắp xếp.
2. Lập bảng LCS cho hai dãy. Khi hai phần tử cuối bằng nhau, lấy ô chéo cộng 1. Nếu khác, lấy giá trị lớn hơn từ trên và trái. Truy ngược từ góc cuối bảng, lưu các giá trị trùng rồi in theo thứ tự ngược lại.

## Độ phức tạp

Với $m$ giá trị phân biệt, bảng LCS cần $O(nm)$ thời gian và bộ nhớ. Sắp xếp bằng `qsort` thường mất $O(n\log n)$ thời gian. Khi mọi giá trị khác nhau, bảng có kích thước $O(n^2)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
3 1 2 2 4 5
```

**Output**

```text
Do dai: 4
Day: 1 2 4 5
```

### Test case 2

**Input**

```text
4
9 7 5 3
```

**Output**

```text
Do dai: 1
Day: 9
```

### Test case 3

**Input**

```text
3
6 6 6
```

**Output**

```text
Do dai: 1
Day: 6
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Do dai: 0
Day:
```
