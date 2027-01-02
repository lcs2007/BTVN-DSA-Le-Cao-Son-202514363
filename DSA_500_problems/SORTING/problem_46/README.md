# Bài 46. Tổ hợp phân biệt bằng cách chọn hoặc bỏ

[Đề bài gốc](https://www.techiedelight.com/find-distinct-combinations-given-length-2/) · [Mã nguồn C](problem_46.c)

## Dữ liệu vào và kết quả

Nhập n và k (1–20) rồi n số nguyên. In các dãy khác nhau dài k, mỗi dãy một dòng. Chọn các vị trí tăng dần, giữ nguyên thứ tự trong mảng. In `NONE` nếu không đủ phần tử.

## Mô tả giải thuật

1. Với vị trí i, thử hai nhánh là lấy phần tử này hoặc bỏ nó. Khi đã lấy đủ k thì in dãy. Dừng sớm khi không còn đủ phần tử.
2. Mỗi mức lưu vị trí bắt đầu để bỏ nhánh lấy nếu giá trị đã xuất hiện ở mức đó. Lần xuất hiện sớm nhất có thể tạo ra mọi phần đuôi của các lần sau.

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
