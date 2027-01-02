# Bài 16. Đưa số âm lên trước

[Đề bài gốc](https://www.techiedelight.com/positive-and-negative-integers-segregate/) · [Mã nguồn C](problem_16.c)

## Dữ liệu vào và kết quả

Nhập n (1–100000), sau đó là n số nguyên. In nhóm âm trước nhóm không âm. Không yêu cầu giữ thứ tự trong nhóm sau.

## Mô tả giải thuật

1. Giữ chỉ số đầu tiên chưa thuộc nhóm âm.
2. Khi gặp số âm, đổi với phần tử tại ranh giới và tăng ranh giới. Mọi phần tử trước ranh giới đều âm.

## Độ phức tạp

Thời gian $O(n)$, bộ nhớ phụ $O(1)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
5
2 -1 0 -4 5
```

**Output**

```text
-1 -4 0 2 5
```

### Test case 2

**Input**

```text
2
1 2
```

**Output**

```text
1 2
```

### Test case 3

**Input**

```text
2
-1 -5
```

**Output**

```text
-1 -5
```
