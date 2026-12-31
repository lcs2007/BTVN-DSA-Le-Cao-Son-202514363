# Bài 39. Tách chuỗi thành các từ bằng cây tiền tố (Trie)

[Đề bài gốc](https://www.techiedelight.com/word-break-problem-using-trie/) · [Mã nguồn C](problem_39.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 1000, tiếp theo là `n` từ dài 1–100 ký tự và chuỗi cần tách dài 1–10000 ký tự. Dùng chữ cái tiếng Anh, phân biệt hoa thường. Một từ có thể dùng nhiều lần.

## Mô tả giải thuật

1. Thêm mỗi từ vào Trie và đánh dấu nút kết thúc. Đặt `tachDuoc[0] = 1` vì đoạn đầu rỗng luôn hợp lệ. Các vị trí khác ban đầu bằng 0.
2. Từ mỗi vị trí `i` đã tách được, lần theo các ký tự trong Trie. Mỗi khi gặp nút kết thúc từ ở vị trí `j`, đánh dấu `tachDuoc[j+1]`. Tiếp tục đi sâu để xét cả từ dài hơn. Kết quả nằm tại vị trí bằng độ dài chuỗi.

## Độ phức tạp

Gọi $S$ là tổng độ dài từ điển, $m$ là độ dài chuỗi và $L$ là độ dài từ dài nhất. Chèn từ và dò chuỗi mất $O(S+m(L+1))$ thời gian. Chương trình cấp chỗ cho tối đa $100n+1$ nút và một bảng đánh dấu tối đa 10001 vị trí.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
hoc sinh hocs
hocsinh
```

**Output**

```text
Tach duoc
```

### Test case 2

**Input**

```text
2
ab abc
ababcab
```

**Output**

```text
Tach duoc
```

### Test case 3

**Input**

```text
2
cat dog
catsdog
```

**Output**

```text
Khong tach duoc
```

### Test case 4

**Input**

```text
1
Word
word
```

**Output**

```text
Khong tach duoc
```
