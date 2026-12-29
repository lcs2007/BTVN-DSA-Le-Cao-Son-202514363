# Bài 1. Xếp n quân hậu

[Đề bài gốc](https://www.techiedelight.com/print-possible-solutions-n-queens-problem/) · [Mã nguồn C](problem_1.c)

## Dữ liệu vào và kết quả

Một số nguyên `n` từ 1 đến 15. Mỗi dòng kết quả ghi số cột đặt hậu lần lượt từ hàng 1 đến hàng `n`. Cột được đánh số từ 1.

## Mô tả giải thuật

1. Thử đặt đúng một quân hậu trên mỗi hàng. Hai ô cùng đường chéo nếu có cùng hiệu hoặc cùng tổng chỉ số hàng và cột. Ba mảng đánh dấu giúp kiểm tra cột và hai đường chéo trong thời gian hằng số.
2. Đánh dấu vị trí hợp lệ rồi chuyển sang hàng kế tiếp. Khi quay lại, bỏ ba dấu để thử cột khác. Đủ `n` hàng thì in một nghiệm. Ví dụ `2 4 1 3` đặt hậu hàng đầu ở cột 2.

## Độ phức tạp

Thời gian tối đa $O(n\cdot n!)$ vì mỗi trạng thái thử tối đa $n$ cột và không dùng lại cột đã chọn. Các mảng và ngăn xếp dùng $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
```

**Output**

```text
2 4 1 3
3 1 4 2
```

### Test case 2

**Input**

```text
3
```

**Output**

```text
Khong co loi giai
```

### Test case 3

**Input**

```text
1
```

**Output**

```text
1
```
