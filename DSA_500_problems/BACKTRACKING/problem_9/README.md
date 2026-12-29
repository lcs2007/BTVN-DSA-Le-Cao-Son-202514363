# Bài 9. Liệt kê hoán vị của chuỗi

[Đề bài gốc](https://www.techiedelight.com/find-permutations-given-string/) · [Mã nguồn C](problem_9.c)

## Dữ liệu vào và kết quả

Nhập chuỗi gồm 1–12 ký tự ASCII không có khoảng trắng. Mỗi hoán vị khác nhau được in trên một dòng.

## Mô tả giải thuật

1. Tại vị trí `i`, chọn lần lượt một ký tự từ phần chưa cố định rồi đổi chỗ với ký tự tại `i`. Mảng `daChon` của riêng mức này giúp bỏ qua ký tự đã thử.
2. Sinh hoán vị cho phần còn lại, sau đó đổi lại hai ký tự để khôi phục chuỗi. Khi đến cuối chuỗi thì in nghiệm.

## Độ phức tạp

Với $n$ ký tự phân biệt, in $n!$ chuỗi mất $O(n\cdot n!)$ thời gian. Mỗi mức dùng bảng đánh dấu kích thước cố định nên bộ nhớ phụ là $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
ABC
```

**Output**

```text
ABC
ACB
BAC
BCA
CBA
CAB
```

### Test case 2

**Input**

```text
ABA
```

**Output**

```text
ABA
AAB
BAA
```

### Test case 3

**Input**

```text
Z
```

**Output**

```text
Z
```
