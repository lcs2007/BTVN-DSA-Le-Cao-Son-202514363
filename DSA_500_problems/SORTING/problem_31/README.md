# Bài 31. Sinh các hoán vị kế tiếp theo thứ tự từ điển

[Đề bài gốc](https://www.techiedelight.com/find-lexicographically-next-permutations-string-sorted-ascending-order/) · [Mã nguồn C](problem_31.c)

## Dữ liệu vào và kết quả

Nhập chuỗi gồm 1–9 chữ cái tiếng Anh. In các hoán vị khác nhau lớn hơn chuỗi ban đầu theo thứ tự từ điển, mỗi dòng một chuỗi. Nếu không có in `NONE`.

## Mô tả giải thuật

1. Để tìm hoán vị tiếp theo, tìm vị trí ngoài cùng bên phải còn nhỏ hơn ký tự kế tiếp. Đổi nó với ký tự lớn hơn gần cuối nhất rồi đảo đuôi thành thứ tự tăng. Nếu không tìm thấy thì đã ở hoán vị cuối.

## Độ phức tạp

Với độ dài n và P dòng hoán vị được in, thời gian $O((P+1)n)$, bộ nhớ $O(n)$ kể cả chuỗi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
abc
```

**Output**

```text
acb
bac
bca
cab
cba
```

### Test case 2

**Input**

```text
aab
```

**Output**

```text
aba
baa
```

### Test case 3

**Input**

```text
cba
```

**Output**

```text
NONE
```
