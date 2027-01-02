# Bài 1. Sắp xếp chèn bằng vòng lặp và đệ quy

[Đề bài gốc](https://www.techiedelight.com/insertion-sort-iterative-recursive/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Nhập n (1–3000), sau đó là n số nguyên. In dãy không giảm trên hai dòng, lần lượt bằng vòng lặp và đệ quy.

## Mô tả giải thuật

1. Mỗi bước lưu phần tử cần chèn, dịch các số lớn hơn sang phải rồi đặt nó vào khoảng trống. Phần đầu luôn có thứ tự.
2. Cách lặp mở rộng phần đầu từng vị trí. Cách đệ quy sắp n−1 số trước khi chèn số cuối.

## Độ phức tạp

Thời gian xấu nhất $O(n^2)$, tốt nhất $O(n)$. Cách lặp dùng $O(1)$ bộ nhớ phụ, đệ quy dùng $O(n)$ cho ngăn xếp. Chương trình lưu thêm một bản sao để đối chiếu.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 4 -1 3 0
```

**Output**

```text
-1 0 2 3 4 4
-1 0 2 3 4 4
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
7
7
```

### Test case 3

**Input**

```text
4
4 3 2 1
```

**Output**

```text
1 2 3 4
1 2 3 4
```
