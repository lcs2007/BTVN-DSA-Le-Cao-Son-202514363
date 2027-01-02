# Bài 12. Đảo thứ tự từ trong câu

[Đề bài gốc](https://www.techiedelight.com/reverse-text-without-reversing-individual-words/) · [Mã nguồn C](problem_12.c)

## Dữ liệu vào và kết quả

Nhập một dòng tối đa 10000 ký tự. In các từ theo thứ tự ngược, giữ nguyên ký tự trong từ và dùng một khoảng trắng giữa hai từ.

## Mô tả giải thuật

1. Tách từ theo khoảng trắng và lưu địa chỉ đầu từng từ vào ngăn xếp.
2. Lấy từ cuối về đầu. Mỗi từ vẫn trỏ đến chuỗi ban đầu nên không bị đảo chữ.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(n)$ với n là độ dài dòng.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
Hoc cau truc du lieu
```

**Output**

```text
lieu du truc cau Hoc
```

### Test case 2

**Input**

```text
a   bc
```

**Output**

```text
bc a
```

### Test case 3

**Input**

```text
Hello!
```

**Output**

```text
Hello!
```
