# Bài 5. Tính giá trị biểu thức hậu tố

[Đề bài gốc](https://www.techiedelight.com/evaluate-given-postfix-expression/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập tối đa 10000 ký tự gồm chữ số đơn và phép toán `+ - * /`, có thể xen khoảng trắng. Chia nguyên về 0. Các kết quả trung gian phải nằm trong kiểu int 32 bit. In giá trị cuối hoặc `INVALID` nếu sai.

## Mô tả giải thuật

1. Đưa mỗi toán hạng vào ngăn xếp. Khi gặp phép toán, lấy toán hạng phải trước, sau đó lấy toán hạng trái.
2. Tính bằng `long long`, kiểm tra miền giá trị rồi đẩy kết quả trở lại. Cuối biểu thức phải còn đúng một số.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(n)$ với n là độ dài dòng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
23*54*+9-
```

**Output**

```text
17
```

### Test case 2

**Input**

```text
8 3 /
```

**Output**

```text
2
```

### Test case 3

**Input**

```text
50/
```

**Output**

```text
INVALID
```

### Test case 4

**Input**

```text
23
```

**Output**

```text
INVALID
```
