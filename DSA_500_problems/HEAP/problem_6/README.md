# Bài 6. Chuyển Max Heap thành Min Heap trong thời gian tuyến tính

[Đề bài gốc](https://www.techiedelight.com/convert-max-heap-min-heap-linear-time/) · [Mã nguồn C](problem_6.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 và `n` số nguyên biểu diễn Max Heap theo thứ tự mức. In mảng sau khi chuyển thành Min Heap. Mỗi nút cha phải nhỏ hơn hoặc bằng cả hai con của nó.

## Mô tả giải thuật

1. Mảng được đánh chỉ số từ 0. Các nút từ `n/2` trở đi đều là lá nên đã thỏa điều kiện Min Heap. Bắt đầu ở nút cha cuối cùng `n/2 - 1`, lần lượt vun xuống cho đến gốc.
2. Lưu giá trị đang xét vào `x`. Chọn con nhỏ hơn, nếu nó nhỏ hơn `x` thì đưa nó lên vị trí cha và đi xuống vị trí vừa trống. Đặt `x` vào chỗ trống khi tới lá hoặc khi các con đều không nhỏ hơn `x`. Hai cây con đã được vun trước nên sau bước này cả cây con hiện tại là Min Heap.

## Độ phức tạp

Tối đa khoảng một nửa số nút có thể đi xuống một mức, một phần tư có thể đi xuống hai mức và cứ thế tiếp tục. Tổng số bước bị chặn bởi $n/2+n/4+\dots<n$. Thời gian $O(n)$, bộ nhớ phụ $O(1)$ vì vun trực tiếp trên mảng bằng vòng lặp.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7
9 7 8 2 4 1 3
```

**Output**

```text
Min Heap: 1 2 3 7 4 8 9
```

### Test case 2

**Input**

```text
4
5 5 5 5
```

**Output**

```text
Min Heap: 5 5 5 5
```

### Test case 3

**Input**

```text
1
-3
```

**Output**

```text
Min Heap: -3
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Min Heap:
```
