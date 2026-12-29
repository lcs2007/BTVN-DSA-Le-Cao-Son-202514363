# Bài 5. Tìm đường đi với bước nhảy theo giá trị ô

[Đề bài gốc](https://www.techiedelight.com/find-path-source-destination-matrix-satisfies-given-constraints/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 1 đến 30 và ma trận vuông cấp `n` gồm các số nguyên dương kiểu `int`. In một đường từ `(0,0)` đến `(n-1,n-1)` theo tọa độ (hàng, cột).

## Mô tả giải thuật

1. Tại ô có giá trị `k`, nhảy đúng `k` ô theo một trong bốn hướng xuống, phải, lên hoặc trái. Lưu tọa độ hiện tại vào đường đi theo độ sâu đệ quy. Nếu một nhánh thất bại, nhánh tiếp theo ghi đè phần đường đã bỏ.
2. Đánh dấu ô ngay khi tới. Các bước có thể đi tiếp chỉ phụ thuộc vào ô hiện tại nên mỗi ô chỉ cần xét một lần. Dừng và in đường đi khi gặp đích.

## Độ phức tạp

Có $n^2$ ô, mỗi ô thử tối đa bốn hướng. Thời gian và bộ nhớ đều là $O(n^2)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
2 1 1
1 1 1
2 1 1
```

**Output**

```text
(0,0) -> (2,0) -> (2,2)
```

### Test case 2

**Input**

```text
2
2 1
1 1
```

**Output**

```text
Khong co duong di
```

### Test case 3

**Input**

```text
1
5
```

**Output**

```text
(0,0)
```
