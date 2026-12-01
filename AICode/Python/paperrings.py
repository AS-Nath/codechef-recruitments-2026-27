import sys

MOD = 10**9 + 7
MAXN = 2000005

fact = [1] * MAXN
inv_fact = [1] * MAXN

def precompute():
    for i in range(1, MAXN):
        fact[i] = (fact[i - 1] * i) % MOD
    
    inv_fact[MAXN - 1] = pow(fact[MAXN - 1], MOD - 2, MOD)
    for i in range(MAXN - 2, -1, -1):
        inv_fact[i] = (inv_fact[i + 1] * (i + 1)) % MOD

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    precompute()
    
    t = int(input_data[0])
    inv2 = (MOD + 1) // 2
    out = []
    
    for i in range(1, t + 1):
        n = int(input_data[i])
        ways = (fact[2 * n] * inv_fact[n] % MOD) * inv_fact[n] % MOD
        ans = ((n * n % MOD) * inv2 % MOD) * ways % MOD
        out.append(str(ans))
        
    sys.stdout.write('\n'.join(out) + '\n')

if __name__ == '__main__':
    solve()