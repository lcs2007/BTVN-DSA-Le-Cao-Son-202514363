# Bài 36. Đưa các nút chẵn lên trước các nút lẻ

[Đề bài gốc](https://www.techiedelight.com/rearrange-linked-list-separating-odd-nodes-even/) · [Mã nguồn C](problem_36.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. Xét tính chẵn lẻ của giá trị nút. Thứ tự tương đối trong mỗi nhóm được giữ nguyên.

## Mô tả giải thuật

1. Dùng hai nút giả cho nhóm chẵn và nhóm lẻ. Lưu vị trí tiếp theo rồi ngắt liên kết của nút đang xét. Nối nút vào cuối nhóm tương ứng dựa trên phần dư khi chia cho 2.
2. Sau khi duyệt, nối đuôi nhóm chẵn với đầu nhóm lẻ. Nhờ hai nút giả, cách nối vẫn đúng khi một nhóm rỗng. Ví dụ `-3` thuộc nhóm lẻ và `0` thuộc nhóm chẵn.

## Độ phức tạp

Duyệt $n$ nút mất $O(n)$ thời gian và dùng $O(1)$ bộ nhớ phụ ngoài danh sách.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
1 2 3 4 5
```

**Output**

```text
2 -> 4 -> 1 -> 3 -> 5 -> NULL
```

### Test case 2

**Input**

```text
6
-3 0 -2 7 4 1
```

**Output**

```text
0 -> -2 -> 4 -> -3 -> 7 -> 1 -> NULL
```

### Test case 3

**Input**

```text
3
7 1 9
```

**Output**

```text
7 -> 1 -> 9 -> NULL
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
NULL
```
