# Bài 10. Quicksort với phân hoạch Hoare

[Đề bài gốc](https://www.techiedelight.com/quick-sort-using-hoares-partitioning-scheme/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. In dãy theo thứ tự không giảm.

## Mô tả giải thuật

1. Chọn giá trị giữa làm chốt. Quét hai đầu đến khi gặp hai số nằm sai phía rồi đổi chỗ. Khi chỉ số gặp nhau, trả về ranh giới hai đoạn.
2. Đệ quy trên đoạn ngắn hơn và lặp trên đoạn dài hơn để giới hạn độ sâu ngăn xếp.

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
