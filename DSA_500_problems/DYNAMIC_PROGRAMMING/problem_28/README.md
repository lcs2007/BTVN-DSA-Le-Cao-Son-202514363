# Bài 28. Cắt thanh để đạt doanh thu lớn nhất

[Đề bài gốc](https://www.techiedelight.com/rod-cutting/) · [Mã nguồn C](problem_28.c)

## Dữ liệu vào và kết quả

Nhập chiều dài `n` từ 0 đến 10000 rồi `n` mức giá nguyên không âm cho đoạn dài từ 1 đến `n`. Có thể bán nguyên thanh hoặc cắt thành nhiều đoạn có tổng chiều dài bằng `n`.

## Mô tả giải thuật

1. Đặt `loiNhuan[0] = 0`. Với mỗi chiều dài `dai`, thử chọn đoạn đầu dài `cat` từ 1 đến `dai`. Doanh thu gồm giá đoạn đầu cộng với doanh thu tối ưu của phần còn lại.
2. Giữ giá trị lớn nhất rồi chuyển sang chiều dài tiếp theo. Với bảng giá `1 5 8 9`, hai đoạn dài 2 bán được 10, cao hơn giá nguyên thanh là 9.

## Độ phức tạp

Có $n(n+1)/2$ lần thử nên thời gian $O(n^2)$. Hai mảng giá và doanh thu dùng $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
4
1 5 8 9
```

**Output**

```text
Doanh thu: 10
```

### Test case 2

**Input**

```text
3
2 3 9
```

**Output**

```text
Doanh thu: 9
```

### Test case 3

**Input**

```text
5
3 4 5 6 7
```

**Output**

```text
Doanh thu: 15
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Doanh thu: 0
```
