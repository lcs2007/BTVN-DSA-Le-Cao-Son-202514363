# Bài 3. Kiểm tra dấu ngoặc cân bằng

[Đề bài gốc](https://www.techiedelight.com/check-given-expression-balanced-expression-not/) · [Mã nguồn C](problem_3.c)

## Dữ liệu vào và kết quả

Nhập một dòng tối đa 10000 ký tự. Xét ba loại ngoặc `()`, `[]`, `{}`. In `YES` nếu cân bằng, `NO` nếu sai.

## Mô tả giải thuật

1. Mỗi ngoặc mở đưa dấu đóng tương ứng vào ngăn xếp.
2. Mỗi ngoặc đóng phải khớp với đỉnh. Cuối dòng ngăn xếp phải rỗng.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(n)$ với n là độ dài dòng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
{x+[a*(b)]}
```

**Output**

```text
YES
```

### Test case 2

**Input**

```text
([)]
```

**Output**

```text
NO
```

### Test case 3

**Input**

```text
(()
```

**Output**

```text
NO
```
