# Bài 19. Ghép các số thành số lớn nhất

[Đề bài gốc](https://www.techiedelight.com/find-largest-number-possible-set-given-numbers/) · [Mã nguồn C](problem_19.c)

## Dữ liệu vào và kết quả

Nhập n (1–10000) rồi n số không âm, mỗi số tối đa 30 chữ số, không có số 0 thừa ở đầu. In giá trị lớn nhất sau khi ghép.

## Mô tả giải thuật

1. Lưu số dưới dạng chuỗi. So sánh hai cách ghép xy và yx của từng cặp, ưu tiên thứ tự tạo giá trị lớn hơn.
2. Nếu hai số kề nhau đặt sai thứ tự, đổi chúng sẽ tăng kết quả mà không ảnh hưởng phần còn lại. In dãy sau khi sắp, riêng trường hợp toàn số 0 chỉ in một số 0.

## Độ phức tạp

Độ dài tối đa L. Trung bình $O(Ln\log n)$ thời gian với `qsort`, $O(nL)$ bộ nhớ lưu chuỗi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
10 68 75 7 21 12
```

**Output**

```text
77568211210
```

### Test case 2

**Input**

```text
3
0 0 0
```

**Output**

```text
0
```

### Test case 3

**Input**

```text
2
12 121
```

**Output**

```text
12121
```
