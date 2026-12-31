# Bài 146. Tìm giá trị sàn và trần bằng đệ quy

[Đề bài gốc](https://www.techiedelight.com/find-floor-ceil-number-sorted-array-recursive/) · [Mã nguồn C](problem_146.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000, `n` số nguyên không giảm rồi khóa `x`. Sàn là số lớn nhất không vượt quá `x`. Trần là số nhỏ nhất không nhỏ hơn `x`.

## Mô tả giải thuật

1. Tìm nhị phân đệ quy trên đoạn nửa mở `[trai, phai)`. Nếu phần tử giữa nhỏ hơn `x`, tìm bên phải. Ngược lại, giữ vị trí giữa làm cận phải. Khi hai cận gặp nhau, ta có vị trí `i` đầu tiên có giá trị ít nhất bằng `x` hoặc `n` nếu không có.
2. Nếu gặp đúng `x`, cả sàn và trần đều bằng `x`. Nếu không, xét `i-1` cho sàn và `i` cho trần. Kiểm tra giới hạn trước khi truy cập mỗi phía.

## Độ phức tạp

Sau khi nhập mảng, tìm kiếm mất $O(\log n)$ thời gian và $O(\log n)$ ngăn xếp với $n\ge2$. Đọc mảng mất $O(n)$ thời gian.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
1 3 5 7
4
```

**Output**

```text
San: 3
Tran: 5
```

### Test case 2

**Input**

```text
3
2 2 6
2
```

**Output**

```text
San: 2
Tran: 2
```

### Test case 3

**Input**

```text
2
3 4
1
```

**Output**

```text
San: khong co
Tran: 3
```

### Test case 4

**Input**

```text
2
3 4
9
```

**Output**

```text
San: 4
Tran: khong co
```

### Test case 5

**Input**

```text
0
5
```

**Output**

```text
San: khong co
Tran: khong co
```
