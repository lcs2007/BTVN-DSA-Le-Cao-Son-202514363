# Bài 42. Sắp xếp mảng bằng một lần đổi chỗ

[Đề bài gốc](https://www.techiedelight.com/sort-array-using-one-swap/) · [Mã nguồn C](problem_42.c)

## Dữ liệu vào và kết quả

Nhập `n` từ 0 đến 100000 và `n` số nguyên phân biệt. Dãy ban đầu tăng dần, sau đó có thể có hai phần tử bị đổi chỗ.

## Mô tả giải thuật

1. Duyệt các cặp liền kề. Khi thấy `a[i-1] > a[i]` lần đầu, ghi nhận `i-1` là vị trí bên trái. Mỗi lần gặp cặp giảm, cập nhật vị trí bên phải thành `i`.
2. Nếu hai số bị đổi nằm sát nhau, chỉ có một cặp giảm. Nếu cách xa nhau, có hai cặp giảm. Đổi hai vị trí đã lưu rồi kiểm tra lại thứ tự trước khi in. Dãy đã tăng thì bỏ qua bước đổi.

## Độ phức tạp

Hai lượt quét mất $O(n)$ thời gian và $O(1)$ bộ nhớ phụ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
3 8 6 7 5 9
```

**Output**

```text
Ket qua: 3 5 6 7 8 9
```

### Test case 2

**Input**

```text
4
1 3 2 4
```

**Output**

```text
Ket qua: 1 2 3 4
```

### Test case 3

**Input**

```text
3
1 2 3
```

**Output**

```text
Ket qua: 1 2 3
```

### Test case 4

**Input**

```text
4
4 3 2 1
```

**Output**

```text
Khong the sap xep bang mot lan doi
```
