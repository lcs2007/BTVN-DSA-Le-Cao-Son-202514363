# Bài 10. Xếp các cặp số theo khoảng cách cho trước

[Đề bài gốc](https://www.techiedelight.com/find-combinations-of-elements-satisfies-given-constraints/) · [Mã nguồn C](problem_10.c)

## Dữ liệu vào và kết quả

Nhập số nguyên `n` từ 1 đến 12. In mọi dãy dài `2n` chứa mỗi số từ 1 đến `n` đúng hai lần, với đúng `x` phần tử nằm giữa hai lần xuất hiện của `x`.

## Mô tả giải thuật

1. Đặt các cặp từ `n` xuống 1. Nếu lần đầu đặt `x` tại `i`, lần thứ hai phải đặt tại `i + x + 1`. Ví dụ hai số 1 trong `1 3 1` cách nhau một phần tử.
2. Chỉ đặt khi cả hai ô còn trống. Gọi đệ quy cho `x-1`, rồi xóa cả hai ô. Khi `x` bằng 0, mọi cặp đã được đặt và có thể in dãy.

## Độ phức tạp

Có $n$ mức, mỗi mức thử tối đa $2n$ vị trí. Cận trên kể cả in là $O(n(2n)^n)$. Dãy và ngăn xếp dùng $O(n)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
3
```

**Output**

```text
3 1 2 1 3 2
2 3 1 2 1 3
```

### Test case 2

**Input**

```text
2
```

**Output**

```text
Khong co loi giai
```

### Test case 3

**Input**

```text
4
```

**Output**

```text
4 1 3 1 2 4 3 2
2 3 4 2 1 3 1 4
```
