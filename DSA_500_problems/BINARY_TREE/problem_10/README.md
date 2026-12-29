# Bài 10. In các nút xen kẽ từ hai đầu mỗi mức

[Đề bài gốc](https://www.techiedelight.com/print-nodes-binary-tree-specific-order/) · [Mã nguồn C](problem_10.c)

Cây nhị phân hoàn hảo có mọi lá ở cùng độ sâu và mỗi nút trong có đủ hai con. In lần lượt nút ngoài cùng bên trái, ngoài cùng bên phải rồi tiến vào giữa. Thực hiện theo cả hai chiều giữa các mức.

## Dữ liệu vào

Nhập một cây theo thứ tự **gốc → trái → phải**. Mỗi nút là một số nguyên kiểu `int`, dùng `#` cho mỗi cây con rỗng. Ví dụ `1 2 # # 3 # #` có gốc 1, con trái 2 và con phải 3. Giới hạn tổng cộng 1000 nút.

## Mô tả giải thuật

Hàm `perfectHeight` kiểm tra hai cây con đều hoàn hảo và có cùng chiều cao. Nếu hợp lệ, duyệt BFS và lưu chỉ số đầu từng mức trong `starts`. Với mỗi mức, hàm `printLevel` dùng hai chỉ số đi từ hai đầu vào giữa. Khi chúng gặp nhau chỉ in một lần.

Lượt đầu in từ gốc xuống. Lượt sau duyệt các đoạn đã lưu theo thứ tự mức ngược lại, vẫn gọi `printLevel` theo cùng quy tắc. Ví dụ mức `4 5 6 7` cho ra `4 7 5 6` trong cả hai lượt.

## Độ phức tạp

Gọi $n$ là số nút và $h$ là chiều cao cây. Kiểm tra cây và in hai lượt mất tổng cộng $O(n)$ thời gian. Hàng đợi dùng $O(n)$ bộ nhớ, các mốc mức và ngăn xếp kiểm tra dùng $O(h)$.

Các ước lượng trên tính cho phần giải thuật. Chương trình dành sẵn mảng theo `MAX_NODES` và dùng đệ quy để đọc cây.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
1 2 4 8 # # 9 # # 5 10 # # 11 # # 3 6 12 # # 13 # # 7 14 # # 15 # #
```

**Output**

```text
Top-down: 1 2 3 4 7 5 6 8 15 9 14 10 13 11 12
Bottom-up: 8 15 9 14 10 13 11 12 4 7 5 6 2 3 1
```

### Test case 2

**Input**

```text
5 # #
```

**Output**

```text
Top-down: 5
Bottom-up: 5
```

### Test case 3

**Input**

```text
1 2 # 4 # # 3 # #
```

**Output**

```text
Not a perfect binary tree
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
Top-down:
Bottom-up:
```
