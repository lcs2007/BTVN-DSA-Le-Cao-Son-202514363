# Bài 30. Liệt kê hoán vị đối xứng của chuỗi

[Đề bài gốc](https://www.techiedelight.com/find-palindromic-permutations-string/) · [Mã nguồn C](problem_30.c)

## Dữ liệu vào và kết quả

Nhập chuỗi gồm 1–18 chữ cái thường. In mỗi hoán vị đối xứng khác nhau một lần theo thứ tự từ điển, hoặc `NONE` nếu không có.

## Mô tả giải thuật

1. Đếm từng chữ. Chỉ có thể có tối đa một chữ xuất hiện lẻ lần để đặt giữa. Dùng một nửa số lần của mỗi chữ tạo nửa trái theo thứ tự tăng.
2. Với mỗi nửa trái, in nó, chữ giữa nếu có và phần đảo ngược của nó.
3. Để tìm hoán vị tiếp theo, tìm vị trí ngoài cùng bên phải còn nhỏ hơn ký tự kế tiếp. Đổi nó với ký tự lớn hơn gần cuối nhất rồi đảo đuôi thành thứ tự tăng. Nếu không tìm thấy thì đã ở hoán vị cuối.

## Độ phức tạp

Với độ dài n và P dòng hoán vị được in, thời gian $O((P+1)n)$, bộ nhớ $O(n)$ kể cả chuỗi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
aabb
```

**Output**

```text
abba
baab
```

### Test case 2

**Input**

```text
aab
```

**Output**

```text
aba
```

### Test case 3

**Input**

```text
abc
```

**Output**

```text
NONE
```

### Test case 4

**Input**

```text
a
```

**Output**

```text
a
```
