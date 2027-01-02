# Bài 4. Phát hiện dấu ngoặc tròn lặp

[Đề bài gốc](https://www.techiedelight.com/find-duplicate-parenthesis-expression/) · [Mã nguồn C](problem_4.c)

## Dữ liệu vào và kết quả

Nhập biểu thức cân bằng dài tối đa 10000 ký tự. In `YES` nếu có lớp ngoặc lặp như `((a+b))` hoặc cặp rỗng, ngược lại in `NO`.

## Mô tả giải thuật

1. Bỏ khoảng trắng và đẩy các ký tự khác dấu đóng vào ngăn xếp.
2. Mỗi dấu đóng loại bỏ nội dung tới dấu mở gần nhất. Nếu dấu mở đã ở đỉnh thì cặp này không chứa ký tự riêng nào.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(n)$ với n là độ dài dòng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
((a+b))
```

**Output**

```text
YES
```

### Test case 2

**Input**

```text
(a+(b*c))
```

**Output**

```text
NO
```

### Test case 3

**Input**

```text
(x)
```

**Output**

```text
NO
```
