# Bài 11. Kiểm tra hai cây nhị phân giống nhau

[Đề bài gốc](https://www.techiedelight.com/check-if-two-binary-trees-are-identical-not-iterative-recursive/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập n (0–1000), sau đó n dòng `giá_trị con_trái con_phải` theo mã nút 1 đến n. Gốc có mã 1, con có mã lớn hơn cha, 0 chỉ liên kết trống. Nhập tiếp cây thứ hai cùng định dạng. In `YES` nếu cấu trúc và giá trị giống nhau, `NO` nếu khác. Hai dòng lần lượt dùng đệ quy và ngăn xếp.

## Mô tả giải thuật

1. So sánh cặp gốc, sau đó ghép đúng con trái với trái, phải với phải. Hai mã trống khớp nhau, một mã trống thì không.
2. Cách lặp lưu từng cặp cần so sánh trong ngăn xếp. Dừng ngay khi phát hiện khác biệt.

## Độ phức tạp

Với n và m nút, đọc và lưu hai cây cần $O(n+m)$ thời gian và bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
1 2 3
2 4 5
3 6 7
4 0 0
5 0 0
6 0 0
7 0 0
7
1 2 3
2 4 5
3 6 7
4 0 0
5 0 0
6 0 0
7 0 0
```

**Output**

```text
YES
YES
```

### Test case 2

**Input**

```text
3
9 0 2
8 3 0
7 0 0
3
9 2 0
8 3 0
7 0 0
```

**Output**

```text
NO
NO
```

### Test case 3

**Input**

```text
0
0
```

**Output**

```text
YES
YES
```
