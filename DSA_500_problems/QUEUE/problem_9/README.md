# Bài 9. Sinh các số nhị phân từ 1 đến n

[Đề bài gốc](https://www.techiedelight.com/generate-binary-numbers-1-n/) · [Mã nguồn C](problem_9.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000). In lần lượt dạng nhị phân của các số 1 đến n, cách nhau bằng khoảng trắng.

## Mô tả giải thuật

1. Đưa chuỗi `1` vào hàng đợi. Khi lấy ra một chuỗi, in nó rồi nối thêm 0 và 1 để sinh hai con.
2. Hai chuỗi con biểu diễn 2x và 2x+1. Duyệt theo tầng cho thứ tự tăng dần. Dừng thêm khi đã tạo đủ n chuỗi.

## Độ phức tạp

Tổng độ dài đầu ra và thời gian $O(n\log(n+1))$. Lưu n chuỗi, mỗi chuỗi tối đa 17 chữ số theo giới hạn đề.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
```

**Output**

```text
1 10 11 100 101
```

### Test case 2

**Input**

```text
1
```

**Output**

```text
1
```

### Test case 3

**Input**

```text
3
```

**Output**

```text
1 10 11
```
