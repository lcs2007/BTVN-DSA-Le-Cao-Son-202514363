# Bài 11. Sắp xếp trộn ngoài bằng tệp tạm

[Đề bài gốc](https://www.techiedelight.com/external-merge-sort/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập `n b` rồi `n` số nguyên. Có từ 0 đến 10000000 phần tử và mỗi khối chứa tối đa `b` số, với `b` từ 1 đến 100000. In dãy đã sắp xếp. Chương trình cần tạo được tệp tạm bằng `tmpfile()`.

## Mô tả giải thuật

1. Đọc từng khối vừa bộ nhớ, sắp xếp bằng `qsort` rồi ghi luân phiên vào hai tệp. Khối cuối có thể ngắn hơn `b`.
2. Đọc một đoạn từ mỗi tệp và trộn bằng cách so sánh hai số đầu. Ghi các đoạn kết quả luân phiên ra hai tệp mới, sau đó đóng cặp tệp cũ. Mỗi lượt tăng gấp đôi độ dài đoạn. Khi chỉ còn một đoạn, đọc tệp đầu để in.

## Độ phức tạp

Với $r=\lceil n/b\rceil$ khối, có $\lceil\log_2 r\rceil$ lượt trộn khi $r>0$. Mỗi lượt đọc và ghi $n$ số. Tổng thời gian trung bình $O(n\log(n+1))$ với `qsort`, bộ nhớ chính $O(b)$ và dung lượng tệp tạm $O(n)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
7 2
5 1 3 4 6 8 2
```

**Output**

```text
Ket qua: 1 2 3 4 5 6 8
```

### Test case 2

**Input**

```text
5 1
4 -1 4 2 0
```

**Output**

```text
Ket qua: -1 0 2 4 4
```

### Test case 3

**Input**

```text
3 8
3 2 1
```

**Output**

```text
Ket qua: 1 2 3
```

### Test case 4

**Input**

```text
0 2
```

**Output**

```text
Ket qua:
```
