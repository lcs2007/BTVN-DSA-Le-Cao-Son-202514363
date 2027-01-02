# Bài 15. Đếm số nghịch thế

[Đề bài gốc](https://www.techiedelight.com/inversion-count-array/) · [Mã nguồn C](problem_15.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. In số cặp i < j thỏa `a[i] > a[j]`.

## Mô tả giải thuật

1. Sắp xếp trộn các chỉ số theo giá trị. Mọi chỉ số trong nửa trái đều đứng trước nửa phải trong mảng ban đầu.
2. Khi lấy phần tử phải nhỏ hơn phần tử trái, nó tạo nghịch thế với mọi phần tử trái chưa lấy. Cộng số lượng đó vào biến 64 bit. Nếu bằng nhau thì lấy bên trái trước.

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
3
```

### Test case 2

**Input**

```text
4
3 2 2 1
```

**Output**

```text
5
```

### Test case 3

**Input**

```text
2
2 2
```

**Output**

```text
0
```
