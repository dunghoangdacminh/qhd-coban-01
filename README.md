# Giải code sử dụng quy hoạch động
## Bài 1: Knapsack
### Đề bài
Cho một danh sách gồm n trọng số nguyên dương: `w₁, w₂, …, w`. Hãy xác định **tất cả các tổng khác nhau** có thể tạo ra bằng cách chọn một số trọng số bất kỳ (mỗi trọng số có thể chọn tối đa một lần hoặc không chọn).
### Giải thuật
1. Hàm trạng thái: Gọi `dp[s] = true` nếu có thể tạo được tổng `s` từ 1 số tổ hợp của các phần tử đã duyệt
2. Cơ sở: `dp[0] = 0` vì không chọn được gì thì tổng = 0
3. Công thức của Quy hoạch động: Duyệt từng `w[i]` trong danh sách, cập nhật từ tổng lớn đến nhỏ để tránh dùng cùng một phần tử nhiều lần:
```cpp
for (int i = 0; i < n; i++) {
    for (int s = max_sum; s >= w[i]; s--) {
        if (dp[s - w[i]])
            dp[s] = true;
    }
}
```
> Duyệt ngược là để đảm bảo mỗi phần tử chỉ được dùng 1 lần
## Bài 2: Đổi tiền
> [Source gốc](https://oj.vnoi.info/problem/dtdoi)