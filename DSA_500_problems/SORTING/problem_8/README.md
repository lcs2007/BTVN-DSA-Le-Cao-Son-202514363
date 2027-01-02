# Bài 8. Quicksort kết hợp sắp xếp chèn

[Đề bài gốc](https://www.techiedelight.com/hybrid-quicksort/) · [Mã nguồn C](problem_8.c)

## Dữ liệu vào và kết quả

Nhập n (1–10000), sau đó là n số nguyên. In dãy theo thứ tự không giảm.

## Mô tả giải thuật

1. Đưa phần tử giữa về cuối làm chốt. Gom các số nhỏ hơn chốt sang trái rồi đặt chốt vào vị trí cuối cùng của nó.
2. Đệ quy trên đoạn ngắn hơn và lặp trên đoạn dài hơn để giới hạn độ sâu ngăn xếp.
3. Đoạn có tối đa 16 phần tử được sắp xếp chèn để giảm số lần phân hoạch.

## Độ phức tạp

Thời gian trung bình $O(n\log n)$, xấu nhất $O(n^2)$. Ngăn xếp đệ quy $O(\log n)$ vì đoạn gọi đệ quy có tối đa một nửa số phần tử.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
4 2 4 -1 3 0
```

**Output**

```text
-1 0 2 3 4 4
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
7
```

### Test case 3

**Input**

```text
4
4 3 2 1
```

**Output**

```text
1 2 3 4
```

### Test case 4

**Input**

```text
18
18 17 16 15 14 13 12 11 10 9 8 7 6 5 4 3 2 1
```

**Output**

```text
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18
```
