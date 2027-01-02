# Bài 25. Chọn nhiều hoạt động nhất

[Đề bài gốc](https://www.techiedelight.com/activity-selection-problem/) · [Mã nguồn C](problem_25.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000) và n cặp số nguyên `dau cuoi`. Mỗi hoạt động bắt đầu trước khi kết thúc. Cho phép hoạt động mới bắt đầu đúng lúc hoạt động trước kết thúc. In số lượng tối đa rồi các hoạt động đã chọn.

## Mô tả giải thuật

1. Sắp theo thời điểm kết thúc tăng dần. Chọn hoạt động đầu tiên, rồi chỉ nhận hoạt động bắt đầu khi đã rảnh.
2. Chọn hoạt động kết thúc sớm nhất để dành nhiều thời gian nhất cho phần còn lại. Thay hoạt động đầu của một lịch tối ưu bằng lựa chọn này không làm giảm số hoạt động.

## Độ phức tạp

Với `qsort` chạy trung bình $O(n\log n)$, thời gian trung bình là $O(n\log n)$. Ngoài vùng nhớ của `qsort`, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
1 4
1 2
2 3
3 6
```

**Output**

```text
3
1 2
2 3
3 6
```

### Test case 2

**Input**

```text
2
2 7
3 4
```

**Output**

```text
1
3 4
```

### Test case 3

**Input**

```text
1
-3 0
```

**Output**

```text
1
-3 0
```
