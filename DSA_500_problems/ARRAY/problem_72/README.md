# Bài 72. Tìm cặp có tổng gần 0 nhất

[Đề bài gốc](https://www.techiedelight.com/find-pair-array-minimum-absolute-sum/) · [Mã nguồn C](problem_72.c)

## Dữ liệu vào và kết quả

Nhập `n` (2 đến 100000) và n số nguyên. In hai giá trị ở hai vị trí khác nhau có trị tuyệt đối của tổng nhỏ nhất. Nếu hòa, giữ cặp gặp trước khi duyệt từ hai đầu.

## Mô tả giải thuật

1. Sắp xếp tăng dần rồi đặt hai con trỏ ở hai đầu. Cập nhật cặp tốt nhất khi trị tuyệt đối của tổng giảm.
2. Nếu tổng âm, giảm phần tử phải chỉ làm tổng âm hơn, nên tăng con trỏ trái. Nếu tổng dương thì giảm con trỏ phải. Tổng 0 là tối ưu.

## Độ phức tạp

Thời gian $O(n\log n)$ do sắp xếp trộn, bộ nhớ phụ $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
-10 8 3 -2 7
```

**Output**

```text
-2 3
```

### Test case 2

**Input**

```text
3
2 2 5
```

**Output**

```text
2 2
```

### Test case 3

**Input**

```text
4
-3 -1 3 4
```

**Output**

```text
-3 3
```
