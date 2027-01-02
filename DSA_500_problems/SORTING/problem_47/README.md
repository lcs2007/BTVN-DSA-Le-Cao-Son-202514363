# Bài 47. Đếm phần tử lớn hơn ở bên phải

[Đề bài gốc](https://www.techiedelight.com/surpasser-count-each-element-array/) · [Mã nguồn C](problem_47.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. Với mỗi vị trí i, in số chỉ số j > i mà `a[j] > a[i]`.

## Mô tả giải thuật

1. Sắp xếp trộn các chỉ số theo giá trị. Mọi chỉ số trong nửa trái đều đứng trước nửa phải trong mảng ban đầu.
2. Khi lấy phần tử trái nhỏ hơn phần tử phải, mọi phần tử phải còn lại đều lớn hơn nó. Cộng số đó vào kết quả tại chỉ số gốc. Nếu bằng nhau, lấy bên phải trước để loại trường hợp bằng.

## Độ phức tạp

Thời gian $O(n\log n)$, bộ nhớ phụ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
2 4 1 3 5
```

**Output**

```text
3 1 2 1 0
```

### Test case 2

**Input**

```text
4
3 2 2 1
```

**Output**

```text
0 0 0 0
```

### Test case 3

**Input**

```text
3
1 1 2
```

**Output**

```text
1 1 0
```
