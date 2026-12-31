# Bài 2. Cài đặt Min Heap và Max Heap bằng C

[Đề bài gốc](https://www.techiedelight.com/min-heap-max-heap-implementation-c/) · [Mã nguồn C](problem_2.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int`. In mảng biểu diễn mỗi đống theo thứ tự mức và thứ tự lấy hết phần tử ra.

## Mô tả giải thuật

1. Cả hai đống dùng chung hàm thêm và lấy gốc. Hàm `uuTien` chọn số nhỏ hơn cho Min Heap và số lớn hơn cho Max Heap. Chèn lần lượt theo thứ tự nhập và đẩy phần tử mới lên nếu nó được ưu tiên hơn cha.
2. Sau mỗi lần lấy gốc, đưa phần tử cuối xuống vị trí phù hợp. Min Heap trả về dãy không giảm, Max Heap trả về dãy không tăng. Mảng biểu diễn đống chỉ yêu cầu đúng quan hệ cha con.

## Độ phức tạp

Mỗi thao tác mất tối đa $O(\log n)$ thời gian. Dựng bằng cách chèn rồi lấy hết mất $O(n\log n)$ thời gian và $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
4 1 5 2 3
```

**Output**

```text
Min Heap: 1 2 5 4 3
Lay ra: 1 2 3 4 5
Max Heap: 5 3 4 1 2
Lay ra: 5 4 3 2 1
```

### Test case 2

**Input**

```text
3
2 2 2
```

**Output**

```text
Min Heap: 2 2 2
Lay ra: 2 2 2
Max Heap: 2 2 2
Lay ra: 2 2 2
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Min Heap:
Lay ra:
Max Heap:
Lay ra:
```
