import sys
from fractions import Fraction

def solve():
    # Đọc toàn bộ dữ liệu một lần để tối ưu thời gian I/O
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    t = int(input_data[0])
    out = []
    idx = 1
    
    # Hệ số M dùng để giả lập tìm kiếm số thực trên tập số nguyên lớn
    # M = 10^20 đủ để triệt tiêu sai số mà Python vẫn tính cực nhanh
    M = 10**20 
    
    for _ in range(t):
        a = int(input_data[idx])
        b = int(input_data[idx+1])
        c = int(input_data[idx+2])
        k = int(input_data[idx+3])
        idx += 4
        
        # Ranh giới tìm kiếm nhị phân, x lớn nhất có thể chạm mốc max(a, b, c)
        l = 1
        r = max(a, b, c) * M
        ans_mid = -1
        
        while l <= r:
            mid = (l + r) // 2
            # Tính floor(a / (mid / M)) tương đương (a * M) // mid
            if ((a * M) // mid) * ((b * M) // mid) * ((c * M) // mid) >= k:
                ans_mid = mid
                l = mid + 1
            else:
                r = mid - 1
                
        if ans_mid == -1:
            out.append("-1 1")
            continue
        
        # Giá trị phân số chuẩn xác luôn nằm ở các điểm nhảy (jump point).
        # Tìm i, j, m ước lượng xung quanh ans_mid xấp xỉ:
        i_approx = (a * M) // ans_mid
        j_approx = (b * M) // ans_mid
        m_approx = (c * M) // ans_mid
        
        best_frac = Fraction(-1, 1)
        
        # Hàm kiểm tra và cập nhật phân số tối ưu
        def check_and_update(num, den):
            nonlocal best_frac
            if den <= 0:
                return
            # Tính floor khi lấy a, b, c chia cho (num/den)
            v1 = (a * den) // num
            v2 = (b * den) // num
            v3 = (c * den) // num
            if v1 * v2 * v3 >= k:
                frac = Fraction(num, den)
                if frac > best_frac:
                    best_frac = frac

        # Quét vùng lân cận để bắt điểm tối ưu tuyệt đối
        for i in range(max(1, i_approx - 2), i_approx + 3):
            check_and_update(a, i)
        for j in range(max(1, j_approx - 2), j_approx + 3):
            check_and_update(b, j)
        for m in range(max(1, m_approx - 2), m_approx + 3):
            check_and_update(c, m)
            
        out.append(f"{best_frac.numerator} {best_frac.denominator}")
        
    print('\n'.join(out))

if __name__ == '__main__':
    solve()