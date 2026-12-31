# Bài 36. Đẩy các giá trị 0 xuống đáy cây nhị phân

[Đề bài gốc](https://www.techiedelight.com/sink-nodes-containing-zero-bottom-binary-tree/) · [Mã nguồn C](problem_36.c)

## Dữ liệu vào và kết quả

Nhập cây có tối đa 1000 nút theo tiền tự (gốc, trái, phải). Mỗi nút chứa một số nguyên kiểu `int`, mỗi nhánh rỗng được ghi bằng `#`. In cây theo cùng định dạng sao cho mọi nút có giá trị 0 chỉ có thể có con bằng 0 hoặc nhánh rỗng.

## Mô tả giải thuật

1. Duyệt hậu thứ tự để xử lý xong hai cây con trước khi xét nút cha. Lúc này, nếu một cây con có gốc bằng 0 thì mọi nút bên dưới nó cũng bằng 0.
2. Nếu nút hiện tại bằng 0, chọn con trái khác 0 trước, sau đó mới xét con phải. Chuyển giá trị của con lên cha và đặt con bằng 0. Tiếp tục tại vị trí vừa nhận số 0 đến khi hết con khác 0. Các liên kết giữa các nút được giữ nguyên.

## Độ phức tạp

Với $n$ nút và chiều cao $h$, mỗi lần đẩy đi qua tối đa $h$ mức. Cận trên thời gian là $O(nh)$, có thể đạt $O(n^2)$ trên cây lệch. Ngăn xếp đệ quy dùng $O(h)$ bộ nhớ.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
0 0 4 # # 5 # # 3 # #
```

**Output**

```text
Tien tu: 4 5 0 # # 0 # # 3 # #
```

### Test case 2

**Input**

```text
0 0 # # -2 # #
```

**Output**

```text
Tien tu: -2 0 # # 0 # #
```

### Test case 3

**Input**

```text
0 # 0 # 7 # #
```

**Output**

```text
Tien tu: 7 # 0 # 0 # #
```

### Test case 4

**Input**

```text
#
```

**Output**

```text
Tien tu: #
```
