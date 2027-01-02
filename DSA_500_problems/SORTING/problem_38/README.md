# Bài 38. Tổ hợp phân biệt giữ thứ tự ban đầu

[Đề bài gốc](https://www.techiedelight.com/find-distinct-combinations-of-given-length/) · [Mã nguồn C](problem_38.c)

## Dữ liệu vào và kết quả

Nhập n và k (1–20) rồi n số nguyên. In các dãy khác nhau dài k, mỗi dãy một dòng. Chọn các vị trí tăng dần, giữ nguyên thứ tự trong mảng. In `NONE` nếu không đủ phần tử.

## Mô tả giải thuật

1. Quay lui chọn lần lượt từng chỉ số sau chỉ số đã chọn. Chỉ xét những vị trí còn đủ phần tử để hoàn thành dãy.
2. Ở cùng một mức, bỏ qua giá trị đã thử. Chọn lần xuất hiện sớm nhất vẫn giữ được mọi lựa chọn phía sau, nên không bỏ sót dãy nào.

## Độ phức tạp

Thời gian tối đa $O(n 2^n)$ kể cả kiểm tra trùng và in. Bộ nhớ $O(n+k)$ gồm mảng và ngăn xếp đệ quy.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3 2
1 2 1
```

**Output**

```text
1 2
1 1
2 1
```

### Test case 2

**Input**

```text
4 2
5 5 5 5
```

**Output**

```text
5 5
```

### Test case 3

**Input**

```text
1 2
1
```

**Output**

```text
NONE
```
