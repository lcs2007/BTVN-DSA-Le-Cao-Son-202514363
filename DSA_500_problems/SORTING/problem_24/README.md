# Bài 24. Nhóm các từ đảo chữ

[Đề bài gốc](https://www.techiedelight.com/group-anagrams-together-given-list-words/) · [Mã nguồn C](problem_24.c)

## Dữ liệu vào và kết quả

Nhập n (1–10000) rồi n từ chữ thường a–z dài tối đa 50. Mỗi nhóm in một dòng, sắp nhóm theo khóa và giữ thứ tự nhập trong mỗi nhóm.

## Mô tả giải thuật

1. Sắp các chữ trong bản sao của mỗi từ để tạo khóa. Hai từ có cùng số lần xuất hiện của từng chữ khi và chỉ khi khóa giống nhau.
2. Sắp danh sách theo khóa rồi theo chỉ số gốc. Đổi dòng khi khóa thay đổi và in từ gốc.

## Độ phức tạp

Với độ dài tối đa L, thời gian trung bình $O(nL\log(L+1)+nL\log(n+1))$ với `qsort`, bộ nhớ $O(nL)$.

## Dữ liệu kiểm thử

### Test case 1

**Input**

```text
6
eat tea tan ate nat bat
```

**Output**

```text
bat
eat tea ate
tan nat
```

### Test case 2

**Input**

```text
3
ba ab ba
```

**Output**

```text
ba ab ba
```

### Test case 3

**Input**

```text
1
son
```

**Output**

```text
son
```
