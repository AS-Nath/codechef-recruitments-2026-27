#include <stdio.h>

#define MOD 1000000007LL
#define MAXN 2000005

long long fact[MAXN], invFact[MAXN];

long long power(long long base, long long exp) {
    long long res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % MOD;
        base = (base * base) % MOD;
        exp /= 2;
    }
    return res;
}

void precompute() {
    fact[0] = 1;
    for (int i = 1; i < MAXN; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[MAXN - 1] = power(fact[MAXN - 1], MOD - 2);
    for (int i = MAXN - 2; i >= 0; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

int main() {
    precompute();
    
    int t;
    if (scanf("%d", &t) != 1) return 0;
    
    long long inv2 = (MOD + 1) / 2;
    
    while (t--) {
        long long n;
        scanf("%lld", &n);
        
        long long ways = (fact[2 * n] * invFact[n]) % MOD;
        ways = (ways * invFact[n]) % MOD;
        
        long long n_sq = (n * n) % MOD;
        long long ans = (n_sq * inv2) % MOD;
        ans = (ans * ways) % MOD;
        
        printf("%lld\n", ans);
    }
    
    return 0;
}