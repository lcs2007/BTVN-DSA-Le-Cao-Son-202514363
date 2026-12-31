# Bài 11. Tìm chi phí nhỏ nhất để dựng BST

[Đề bài gốc](https://www.techiedelight.com/find-optimal-cost-to-construct-binary-search-tree/) · [Mã nguồn C](problem_11.c)

## Dữ liệu vào và kết quả

Nhập số khóa `n` từ 0 đến 1000 và `n` tần suất nguyên không âm theo thứ tự khóa tăng dần. Chi phí của một khóa bằng tần suất nhân với mức của nút, tính gốc là mức 1.

## Mô tả giải thuật

1. Gọi `chiPhi[i][j]` là tổng chi phí nhỏ nhất của đoạn khóa từ `i` đến `j` khi gốc của đoạn nằm ở mức 1. Dùng tổng tiền tố để lấy tổng tần suất của đoạn trong thời gian hằng số.
2. Xét các đoạn từ ngắn đến dài. Thử mỗi khóa làm gốc rồi cộng chi phí tối ưu của hai đoạn con. Cộng thêm tổng tần suất cả đoạn vì gốc được tính một lần và các nút con đều xuống thêm một mức. Chọn phương án nhỏ nhất. Với tần suất `34 8 50`, chọn khóa cuối làm gốc được `50 + 2 × 34 + 3 × 8 = 142`.

## Độ phức tạp

Có $O(n^2)$ đoạn và tối đa $n$ gốc cho mỗi đoạn. Thời gian $O(n^3)$ và bộ nhớ $O(n^2)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
34 8 50
```

**Output**

```text
Chi phi nho nhat: 142
```

### Test case 2

**Input**

```text
1
7
```

**Output**

```text
Chi phi nho nhat: 7
```

### Test case 3

**Input**

```text
3
1 1 1
```

**Output**

```text
Chi phi nho nhat: 5
```

### Test case 4

**Input**

```text
0
```

**Output**

```text
Chi phi nho nhat: 0
```
