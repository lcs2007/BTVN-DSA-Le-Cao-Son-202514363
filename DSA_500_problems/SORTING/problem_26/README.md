# Bài 26. Sắp xếp từ điển bằng cây tiền tố

[Đề bài gốc](https://www.techiedelight.com/lexicographic-sorting-given-set-of-keys/) · [Mã nguồn C](problem_26.c)

## Dữ liệu vào và kết quả

Nhập n (1–2000) rồi n từ chữ thường a–z dài tối đa 50. In các từ khác nhau theo thứ tự từ điển, mỗi từ một dòng.

## Mô tả giải thuật

1. Chèn từng chữ vào cây tiền tố, dùng chung nhánh cho phần đầu giống nhau và đánh dấu nút cuối từ.
2. Duyệt từ gốc, in nút kết thúc trước các con để từ ngắn đứng trước từ dài cùng tiền tố. Thăm con từ a đến z.

## Độ phức tạp

Với tổng độ dài S, thời gian $O(26S)$ và bộ nhớ tối đa $O(26S)$ cho các liên kết, độ sâu đệ quy tối đa 50.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
cat a can car a
```

**Output**

```text
a
can
car
cat
```

### Test case 2

**Input**

```text
3
abc ab a
```

**Output**

```text
a
ab
abc
```

### Test case 3

**Input**

```text
1
z
```

**Output**

```text
z
```
