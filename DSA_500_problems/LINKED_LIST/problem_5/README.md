# Bài 5. Sao chép độc lập danh sách liên kết

[Đề bài gốc](https://www.techiedelight.com/clone-given-linked-list/) · [Mã nguồn C](problem_5.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 rồi nhập `n` số nguyên kiểu `int` theo thứ tự các nút. In bản gốc và bản sao theo cùng thứ tự.

## Mô tả giải thuật

1. Duyệt nguồn bằng con trỏ chỉ đọc. Với mỗi giá trị, cấp phát một nút mới và nối vào cuối bản sao. Con trỏ `cuoi` giữ địa chỉ liên kết sẽ nhận nút tiếp theo.
2. Sau khi sao chép, in và giải phóng bản gốc trước. Bản sao vẫn đọc được vì mọi nút có vùng nhớ riêng. Cuối cùng giải phóng bản sao.

## Độ phức tạp

Thời gian $O(n)$. Bản sao cần $O(n)$ bộ nhớ, các con trỏ hỗ trợ dùng $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
1 -2 1
```

**Output**

```text
Goc: 1 -> -2 -> 1 -> NULL
Ban sao: 1 -> -2 -> 1 -> NULL
```

### Test case 2

**Input**

```text
1
8
```

**Output**

```text
Goc: 8 -> NULL
Ban sao: 8 -> NULL
```

### Test case 3

**Input**

```text
0
```

**Output**

```text
Goc: NULL
Ban sao: NULL
```
