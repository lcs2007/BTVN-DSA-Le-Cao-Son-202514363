# Bài 7. Đếm đảo trong ma trận

[Đề bài gốc](https://www.techiedelight.com/count-the-number-of-islands/) · [Mã nguồn C](problem_7.c)

## Dữ liệu vào và kết quả

Nhập m và n (1–300), sau đó là ma trận m hàng, n cột. Ô 1 là đất, ô 0 là nước. Hai ô đất chạm cạnh hoặc góc thuộc cùng đảo. In số đảo.

## Mô tả giải thuật

1. Quét từng ô. Khi gặp đất chưa xử lý, tăng số đảo rồi duyệt rộng qua tám hướng.
2. Đổi ô đất thành 0 ngay khi đưa vào hàng đợi. Sau mỗi lượt duyệt, toàn bộ một đảo đã được loại khỏi các lượt đếm sau.

## Độ phức tạp

Thời gian $O(mn)$ và bộ nhớ $O(mn)$ cho ma trận cùng hàng đợi.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
2 3
1 0 1
0 1 0
```

**Output**

```text
1
```

### Test case 2

**Input**

```text
1 4
1 0 0 1
```

**Output**

```text
2
```

### Test case 3

**Input**

```text
1 1
0
```

**Output**

```text
0
```
