import random
import string
import os
import subprocess
import time

def generate_string(length):
    return ''.join(random.choices(string.ascii_lowercase[:5], k=length))

def gen_ancient(filename, subtask):
    if subtask == 1:
        N, max_len, K = random.randint(100, 2000), 2000, random.randint(1, 200)
    elif subtask == 2:
        N, max_len, K = random.randint(50000, 100000), 300000, 1
    else:
        N, max_len, K = random.randint(50000, 100000), 300000, random.randint(1, 1000)

    lengths = []
    rem_len = max_len
    for i in range(N - 1):
        l = 1 if rem_len <= N - i else random.randint(1, min(100, rem_len - (N - 1 - i)))
        lengths.append(l)
        rem_len -= l
    lengths.append(rem_len)

    with open(filename, 'w') as f:
        f.write(f"{N} {K}\n")
        for l in lengths: 
            f.write(f"{generate_string(l)}\n")

def gen_energy(filename, subtask):
    is_line = (subtask == 2)
    if subtask == 1:
        N, Q = random.randint(1000, 5000), random.randint(1000, 5000)
    else:
        N, Q = random.randint(50000, 100000), random.randint(50000, 100000)

    with open(filename, 'w') as f:
        f.write(f"{N} {Q}\n")
        for i in range(2, N + 1):
            p = (i - 1) if is_line else random.randint(1, i - 1)
            f.write(f"{p} {i}\n")
            
        for _ in range(Q):
            if random.choices([1, 2], weights=[30, 70])[0] == 1:
                f.write(f"1 {random.randint(1, N)} {random.randint(1, N)} {random.randint(-1000, 1000)} {random.randint(-10**9, 10**9)}\n")
            else:
                f.write(f"2 {random.randint(1, N)} {random.randint(-1000, 1000)}\n")

def gen_events(filename, subtask):
    if subtask == 1:
        N = random.randint(100, 400)
    elif subtask == 2:
        N = random.randint(1000, 5000)
    else:
        N = random.randint(20000, 40000)
        
    K = random.randint(1, min(N, 50))
    with open(filename, 'w') as f:
        f.write(f"{N} {K}\n")
        f.write(" ".join(str(random.randint(1, 10**9)) for _ in range(N)) + "\n")

def run_cpp_solution(inp_file, out_file, cpp_exe):
    if not os.path.exists(cpp_exe):
        return False
    with open(inp_file, 'r') as fin, open(out_file, 'w') as fout:
        try:
            subprocess.run([cpp_exe], stdin=fin, stdout=fout, timeout=5)
            return True
        except subprocess.TimeoutExpired:
            return False

if __name__ == "__main__":
    TOTAL_TESTS = 100
    
    # Cấu hình % điểm (tương ứng với số lượng test)
    # Cấu trúc: Tên bài -> [(Từ test, Đến test, ID Subtask)]
    config = {
        "ANCIENT": [(1, 20, 1), (21, 50, 2), (51, 100, 3)],  # 20% - 30% - 50%
        "ENERGY":  [(1, 15, 1), (16, 40, 2), (41, 100, 3)],  # 15% - 25% - 60%
        "EVENTS":  [(1, 20, 1), (21, 50, 2), (51, 100, 3)]   # 20% - 30% - 50%
    }
    
    generators = {
        "ANCIENT": gen_ancient,
        "ENERGY": gen_energy,
        "EVENTS": gen_events
    }

    EXE_EXT = ".exe" if os.name == 'nt' else ""
    BASE_DIR = "VOI_Full_Tests"

    for prob in config.keys():
        prob_dir = os.path.join(BASE_DIR, prob)
        os.makedirs(prob_dir, exist_ok=True)
        cpp_exe = f"./{prob}{EXE_EXT}"
        
        print(f"\n--- Đang tạo bộ 100 test cho bài: {prob} ---")
        
        for start_idx, end_idx, subtask in config[prob]:
            for test_id in range(start_idx, end_idx + 1):
                test_str = str(test_id).zfill(3) # Format: 001, 002...
                inp_file = os.path.join(prob_dir, f"{prob}_{test_str}.inp")
                out_file = os.path.join(prob_dir, f"{prob}_{test_str}.out")
                
                generators[prob](inp_file, subtask)
                
                success = run_cpp_solution(inp_file, out_file, cpp_exe)
                
                status = "Xong" if success else "Thiếu file C++ hoặc TLE"
                print(f"Test {test_str} (Subtask {subtask}): {status}")