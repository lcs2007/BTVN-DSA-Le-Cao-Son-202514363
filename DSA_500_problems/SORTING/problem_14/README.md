# Bài 14. Sắp xếp theo thứ tự của mảng thứ hai

[Đề bài gốc](https://www.techiedelight.com/custom-sort-sort-elements-array-order-elements-defined-second-array/) · [Mã nguồn C](problem_14.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. Nhập thêm m (0–100000) và m giá trị ưu tiên. In các số theo thứ tự ưu tiên, số còn lại tăng dần. Nếu lặp ưu tiên thì dùng lần đầu.

## Mô tả giải thuật

1. Sắp mảng gốc rồi tìm nhị phân vị trí đầu của từng số ưu tiên.
2. In trọn nhóm các phần tử bằng nhau và đánh dấu đã dùng. Cuối cùng quét lại mảng đã sắp để in các phần tử còn lại.

## Độ phức tạp

Trung bình $O((n+m)\log(n+1))$ thời gian với `qsort`, $O(n)$ bộ nhớ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
2 1 2 5 7 1 9
3
5 2 8
```

**Output**

```text
5 2 2 1 1 7 9
```

### Test case 2

**Input**

```text
3
1 2 3
2
3 3
```

**Output**

```text
3 1 2
```

### Test case 3

**Input**

```text
2
6 -1
0
```

**Output**

```text
-1 6
```
