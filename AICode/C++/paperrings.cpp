#include <iostream>
#include <vector>

using namespace std;

const int MOD = 1e9 + 7;
const int MAXN = 2000005;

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

void solve() {
    long long n;
    cin >> n;
    
    // nCr(2n, n)
    long long ways = (fact[2 * n] * invFact[n]) % MOD;
    ways = (ways * invFact[n]) % MOD;
    
    // (n^2 / 2) * ways % MOD
    long long n_sq = (n * n) % MOD;
    long long inv2 = (MOD + 1) / 2; // Modular inverse of 2 under 10^9 + 7
    
    long long ans = (n_sq * inv2) % MOD;
    ans = (ans * ways) % MOD;
    
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    precompute();
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}