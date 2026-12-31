# Bài 4. Danh sách liên kết tĩnh trong C

[Đề bài gốc](https://www.techiedelight.com/static-linked-list-c/) · [Mã nguồn C](problem_4.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In các giá trị từ đầu danh sách đến `NULL`.

## Mô tả giải thuật

1. Dành sẵn mảng `kho` có sức chứa 100000 nút. Mỗi nút chứa giá trị nguyên và con trỏ `tiep`. Khi nhập nút thứ `i`, gán liên kết tới địa chỉ nút kế tiếp trong mảng.
2. Nút cuối trỏ tới `NULL`. Nếu `n` bằng 0 thì đầu danh sách cũng bằng `NULL`. Duyệt bằng con trỏ `tiep` để in. Các nút có thời gian lưu trữ tĩnh nên không cần gọi `free`.

## Độ phức tạp

Tạo và in danh sách mất $O(n)$ thời gian. Mảng tĩnh dành sẵn 100000 nút, phần duyệt chỉ cần $O(1)$ bộ nhớ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
4 -2 4
```

**Output**

```text
4 -> -2 -> 4 -> NULL
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
7 -> NULL
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
NULL
```
