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
## Bài 5: Đổi tiền
> [Source gốc](https://oj.vnoi.info/problem/nktick)
### Tóm tắt đề bài
- Có `n` người xếp hàng
- Mỗi người cần **1 vé**, quầy bán vé có thể** bán tối đa 2 vé cho 1 người**
- Thời gian `t[i]` = thời gian để người `i` mua một vé cho chính họ
- Người `i + 1` rời khỏi hàng và nhờ người `i` mua hộ vé thì thời gian người thứ `i` mua được vé cho cả hai người là `r[i]` \
-> **Yêu cầu**: chọn ai tự mua, ai nhờ người trước mua hộ, sao cho **tổng thời gian nhỏ nhất**
### Giải thuật
Gọi `dp[i]` = thời gian nhỏ nhất để phục vụ xong `i` người đầu tiên
> `dp[n]` sẽ là kết quả bài toán
#### Công thức quy hoạch động:
- TH1: Người `i` tự mua -> mất `t[i]`
```cpp
dp[i] = dp[i - 1] + t[i]
```
- TH2: Người `i` nhờ người `i-1` mua hộ -> mất `r[i-1]`(cho cả `i-1` và `i`)
```cpp
dp[i] = dp[i-2]+r[i-1]
```
Công thức:
```cpp
dp[i] = min(dp[i-1]+t[1], dp[i-1]+r[i-1])
```
#### Cơ sở quy hoạch động
`dp[0] = 0` (chưa ai mua). \
`dp[1] = t[1]` (chỉ có người đầu tiên tự mua).
## Bài 6: Nối mạng
> [Source gốc](https://oj.vnoi.info/problem/nkcable)
### Đề bài
- Có N cái máy tính xếp thẳng hàng.
- Biết khoảng cách từ máy i đến máy i+1 (được lưu trong mảng d).
- Ta cần nối dây sao cho:
  - Mỗi máy được nối với ít nhất một máy khác.
  - Tổng độ dài dây dùng là nhỏ nhất.
### Giải thuật
Gọi `dp[i]` là tổng dây tối thiểu khi nối tất cả `i` máy
> Kết quả bài toán là `dp[n]`
#### Công thức quy hoạch động
- TH1: Nối máy i với máy i-1
  - Khi đó chi phí thêm là `d[i]`.
  - Tổng chi phí: `dp[i-1] + d[i]`.

- TH2: Nối máy i với máy i-2
  - Khi đó phải nối từ máy (i-2) nhảy qua (i-1) tới i.
  - Chi phí thêm: `d[i-1]`.
  - Tổng chi phí: `dp[i-2] + d[i-1]`

-> Tông quát:
```cpp
dp[i] = min(dp[i-1] + d[i], dp[i-2] + d[i-1])
```
#### Cơ sở của quy hoạch động
- `dp[0] = 0` (chưa có máy nào thì không tốn dây).
- `dp[1] = d[1]` (nối máy 1 với máy 2).