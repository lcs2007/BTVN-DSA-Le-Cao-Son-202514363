# Bài 3. Dãy con chung dài nhất với bộ nhớ tối ưu

[Đề bài gốc](https://www.techiedelight.com/longest-common-subsequence-lcs-space-optimized-version/) · [Mã nguồn C](problem_3.c)

## Dữ liệu vào và kết quả

Nhập hai dòng, mỗi dòng tối đa 5000 ký tự ASCII, có thể rỗng. In độ dài dãy con chung dài nhất (LCS). Các ký tự được giữ nguyên thứ tự nhưng có thể nằm cách nhau.

## Mô tả giải thuật

1. Dùng chuỗi ngắn hơn làm cột. Sau khi xử lý `i` ký tự của chuỗi dài, `hang[j]` lưu độ dài LCS với `j` ký tự đầu của chuỗi ngắn.
2. Trước khi ghi đè, lưu giá trị cũ của ô hiện tại vào `tren`. Nếu hai ký tự trùng nhau, cộng 1 vào ô chéo của hàng trước. Nếu khác, lấy giá trị lớn hơn giữa ô trên và ô trái. Gán `cheo = tren` để chuẩn bị cho cột sau.

## Độ phức tạp

Với hai độ dài $m,n$, bảng cần $O(mn)$ phép cập nhật. Bộ nhớ phụ $O(\min(m,n)+1)$ vì chỉ giữ một hàng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
ABCBDAB
BDCABA
```

**Output**

```text
Do dai: 4
```

### Test case 2

**Input**

```text
abc
XYZ
```

**Output**

```text
Do dai: 0
```

### Test case 3

**Input**

```text
AAAA
AA
```

**Output**

```text
Do dai: 2
```

### Test case 4

**Input**

```text

abc
```

**Output**

```text
Do dai: 0
```
