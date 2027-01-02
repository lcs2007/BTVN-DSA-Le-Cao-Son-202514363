# Bài 60. Gom nhóm theo lần xuất hiện đầu tiên

[Đề bài gốc](https://www.techiedelight.com/group-elements-array-based-first-occurrence/) · [Mã nguồn C](problem_60.c)

## Dữ liệu vào và kết quả

Nhập `n` (1 đến 100000) và n số nguyên. In các giá trị giống nhau liền nhau, thứ tự các nhóm theo lần đầu gặp trong mảng.

## Mô tả giải thuật

1. Sắp xếp trộn ổn định theo giá trị. Các phần tử bằng nhau giữ thứ tự ban đầu nên phần tử đầu nhóm có chỉ số gốc nhỏ nhất.
2. Ghi kích thước nhóm vào chỉ số đó. Duyệt mảng gốc và in mỗi giá trị đúng số lần đã ghi. Các chỉ số còn lại có số lần bằng 0.

## Độ phức tạp

Thời gian $O(n\log n)$ do sắp xếp trộn, bộ nhớ phụ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
4 2 4 3 2 1 4
```

**Output**

```text
4 4 4 2 2 3 1
```

### Test case 2

**Input**

```text
3
5 5 5
```

**Output**

```text
5 5 5
```

### Test case 3

**Input**

```text
3
0 -1 3
```

**Output**

```text
0 -1 3
```
