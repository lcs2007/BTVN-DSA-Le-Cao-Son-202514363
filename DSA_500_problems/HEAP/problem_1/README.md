# Bài 1. Hàng đợi ưu tiên dùng đống nhị phân

[Đề bài gốc](https://www.techiedelight.com/introduction-priority-queues-using-binary-heaps/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Nhập số lệnh `q` từ 0 đến 100000. Lệnh `1 ma muc` thêm công việc, `2` xem đầu hàng, `3` lấy và xóa đầu hàng. Hai lệnh cuối in mã và mức ưu tiên hoặc báo hàng rỗng.

## Mô tả giải thuật

1. Dùng Max Heap. Công việc có mức cao hơn đứng trước. Khi bằng mức, công việc đến sớm hơn được ưu tiên nhờ lưu số thứ tự lệnh.
2. Khi thêm, đưa công việc từ cuối mảng lên đến vị trí thích hợp. Khi lấy, thay gốc bằng phần tử cuối rồi hạ xuống theo nhánh ưu tiên hơn. Lệnh xem chỉ đọc gốc.

## Độ phức tạp

Với $h$ công việc đang chờ, xem đầu hàng mất $O(1)$, thêm và lấy mất $O(\log(h+1))$ khi hàng có phần tử. Mảng có sức chứa 100000 công việc.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
1 10 2
1 20 5
2
3
3
3
```

**Output**

```text
20 5
20 5
10 2
Hang doi rong
```

### Test case 2

**Input**

```text
4
1 8 3
1 2 3
3
3
```

**Output**

```text
8 3
2 3
```

### Test case 3

**Input**

```text
2
2
3
```

**Output**

```text
Hang doi rong
Hang doi rong
```
