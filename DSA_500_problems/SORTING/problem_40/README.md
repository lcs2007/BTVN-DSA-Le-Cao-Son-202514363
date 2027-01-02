# Bài 40. Gộp các đoạn giao nhau

[Đề bài gốc](https://www.techiedelight.com/merging-overlapping-intervals/) · [Mã nguồn C](problem_40.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000) và n cặp số nguyên `dau cuoi`. Mỗi đoạn đóng có đầu không vượt cuối. In các đoạn sau khi gộp, kể cả khi chỉ chạm nhau ở đầu mút.

## Mô tả giải thuật

1. Sắp theo đầu trái. Nếu đoạn kế tiếp bắt đầu trước hoặc ngay cuối đoạn đang giữ, mở rộng cuối đến giá trị lớn hơn.
2. Nếu có khoảng trống, không đoạn nào phía sau còn có thể giao với đoạn đang giữ. In đoạn đó rồi chuyển sang đoạn mới. Cuối vòng lặp in đoạn cuối.

## Độ phức tạp

Với `qsort` chạy trung bình $O(n\log n)$, thời gian trung bình là $O(n\log n)$. Ngoài vùng nhớ của `qsort`, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
5 7
1 3
3 6
9 10
```

**Output**

```text
1 7
9 10
```

### Test case 2

**Input**

```text
2
1 9
2 4
```

**Output**

```text
1 9
```

### Test case 3

**Input**

```text
1
0 0
```

**Output**

```text
0 0
```
