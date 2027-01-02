# Bài 6. Tìm số nhỏ nhất theo mẫu tăng giảm

[Đề bài gốc](https://www.techiedelight.com/decode-the-given-sequence-construct-minimum-number-without-repeated-digits/) · [Mã nguồn C](problem_6.c)

## Dữ liệu vào và kết quả

Nhập một dòng gồm tối đa 8 chữ `I` (tăng) hoặc `D` (giảm). In số nhỏ nhất dùng các chữ số 1 đến 9 không lặp.

## Mô tả giải thuật

1. Đưa lần lượt các chữ số từ 1 đến n+1 vào ngăn xếp. Gặp I hoặc cuối mẫu thì lấy hết ra.
2. Mỗi dãy D cần một khối giảm. Đảo khối gồm những số nhỏ nhất còn lại giúp chữ số đầu khối nhỏ nhất có thể.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(n)$ với n là độ dài dòng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
DIDI
```

**Output**

```text
21435
```

### Test case 2

**Input**

```text
III
```

**Output**

```text
1234
```

### Test case 3

**Input**

```text
DD
```

**Output**

```text
321
```
