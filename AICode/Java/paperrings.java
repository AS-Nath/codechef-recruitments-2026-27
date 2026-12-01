import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.PrintWriter;

public class Main {
    static final int MOD = 1000000007;
    static final int MAXN = 2000005;
    static long[] fact = new long[MAXN];
    static long[] invFact = new long[MAXN];

    static long power(long base, long exp) {
        long res = 1;
        base %= MOD;
        while (exp > 0) {
            if ((exp & 1) == 1) res = (res * base) % MOD;
            base = (base * base) % MOD;
            exp >>= 1;
        }
        return res;
    }

    static void precompute() {
        fact[0] = 1;
        for (int i = 1; i < MAXN; i++) {
            fact[i] = (fact[i - 1] * i) % MOD;
        }
        invFact[MAXN - 1] = power(fact[MAXN - 1], MOD - 2);
        for (int i = MAXN - 2; i >= 0; i--) {
            invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
        }
    }

    public static void main(String[] args) throws IOException {
        precompute();
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        PrintWriter out = new PrintWriter(System.out);

        String line = br.readLine();
        if (line != null) {
            int t = Integer.parseInt(line.trim());
            long inv2 = (MOD + 1) / 2;

            while (t-- > 0) {
                long n = Long.parseLong(br.readLine().trim());
                int idx = (int) n;

                long ways = (fact[2 * idx] * invFact[idx]) % MOD;
                ways = (ways * invFact[idx]) % MOD;

                long nSq = (n * n) % MOD;
                long ans = (nSq * inv2) % MOD;
                ans = (ans * ways) % MOD;

                out.println(ans);
            }
        }
        out.flush();
    }
}