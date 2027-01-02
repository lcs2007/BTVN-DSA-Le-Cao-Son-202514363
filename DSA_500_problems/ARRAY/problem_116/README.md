# Bài 116. Tìm kiếm nhị phân

[Đề bài gốc](https://www.techiedelight.com/binary-search/) · [Mã nguồn C](problem_116.c)

## Dữ liệu vào và kết quả

Nhập `n k` (0 ≤ n ≤ 100000) và n số nguyên đã sắp xếp không giảm. In chỉ số đầu tiên của k tính từ 0 hoặc `-1` nếu không có.

## Mô tả giải thuật

1. Giữ khoảng tìm kiếm `[trai, phai)`. Nếu giá trị giữa nhỏ hơn k, loại cả phần từ trái đến giữa.
2. Ngược lại, giữ vị trí giữa làm cận phải để tiếp tục tìm lần xuất hiện sớm hơn. Khi hai cận gặp nhau, kiểm tra giá trị tại đó.

## Độ phức tạp

Tìm kiếm $O(\log(n+1))$, cả đọc dữ liệu $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5 3
1 3 3 4 9
```

**Output**

```text
1
```

### Test case 2

**Input**

```text
2 8
1 2
```

**Output**

```text
-1
```

### Test case 3

**Input**

```text
0 2
```

**Output**

```text
-1
```
