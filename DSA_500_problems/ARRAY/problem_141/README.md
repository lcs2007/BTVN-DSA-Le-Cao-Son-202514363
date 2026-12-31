# Bài 141. Liệt kê các chuỗi chữ cái từ dãy chữ số

[Đề bài gốc](https://www.techiedelight.com/combinations-of-words-formed-replacing-given-numbers-corresponding-english-alphabet/) · [Mã nguồn C](problem_141.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 1 đến 40 và `n` chữ số cách nhau bằng khoảng trắng. Ánh xạ các số từ 1 đến 26 lần lượt sang các chữ cái từ A đến Z. Mỗi cách giải mã được in trên một dòng.

## Mô tả giải thuật

1. Tại vị trí hiện tại, nếu chữ số là 0 thì dừng nhánh. Với chữ số từ 1 đến 9, ghi chữ cái tương ứng rồi đệ quy sang vị trí kế tiếp.
2. Nếu còn hai chữ số tạo thành số từ 10 đến 26, thử ghép chúng thành một chữ cái và tiến hai vị trí. Khi vừa hết dãy, kết thúc chuỗi và in. Chẳng hạn `1 0` chỉ có cách ghép thành `J`.

## Độ phức tạp

Trong trường hợp nhiều cách nhất có $F_{n+1}$ kết quả với $F$ là dãy Fibonacci. Thời gian kể cả in là $O(n F_{n+1})$, bộ nhớ $O(n)$ cho chuỗi và ngăn xếp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 2 3
```

**Output**

```text
ABC
AW
LC
```

### Test case 2

**Input**

```text
4
1 0 2 6
```

**Output**

```text
JBF
JZ
```

### Test case 3

**Input**

```text
2
3 0
```

**Output**

```text
Khong co cach giai ma
```
