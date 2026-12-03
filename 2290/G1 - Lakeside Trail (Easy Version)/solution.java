import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;
 
public class Main {
    private static long minSoil(long[] h, long d) {
        int n = h.length;
        long[] lb = new long[n];
        System.arraycopy(h, 0, lb, 0, n);
 
        for (int step = 0; step < n; step++) {
            boolean updated = false;
            for (int i = 0; i < n; i++) {
                int nxt = (i + 1) % n;
                if (lb[nxt] < lb[i] - d) {
                    lb[nxt] = lb[i] - d;
                    updated = true;
                }
                if (lb[i] < lb[nxt] - d) {
                    lb[i] = lb[nxt] - d;
                    updated = true;
                }
            }
            if (!updated) {
                break;
            }
        }
 
        long total = 0;
        for (int i = 0; i < n; i++) {
            total += (lb[i] - h[i]);
        }
        return total;
    }
 
    public static void main(String[] args) throws IOException {
        FastScanner fs = new FastScanner();
        String firstToken = fs.next();
        if (firstToken == null) {
            return;
        }
 
        int tc = Integer.parseInt(firstToken);
        StringBuilder out = new StringBuilder();
 
        for (int t = 0; t < tc; t++) {
            String nStr = fs.next();
            String kStr = fs.next();
            if (nStr == null || kStr == null) {
                break;
            }
 
            int n = Integer.parseInt(nStr);
            long k = Long.parseLong(kStr);
            long[] h = new long[n];
 
            long mn = Long.MAX_VALUE;
            long mx = Long.MIN_VALUE;
 
            for (int i = 0; i < n; i++) {
                h[i] = Long.parseLong(fs.next());
                if (h[i] < mn) {
                    mn = h[i];
                }
                if (h[i] > mx) {
                    mx = h[i];
                }
            }
 
            long lo = 0;
            long hi = mx - mn;
            long ans = hi;
 
            while (lo <= hi) {
                long mid = lo + (hi - lo) / 2;
                if (minSoil(h, mid) <= k) {
                    ans = mid;
                    hi = mid - 1;
                } else {
                    lo = mid + 1;
                }
            }
 
            out.append(ans).append('
');
        }
 
        System.out.print(out.toString());
    }
 
    private static class FastScanner {
        private final BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        private StringTokenizer st;
 
        private String next() throws IOException {
            while (st == null || !st.hasMoreTokens()) {
                String line = br.readLine();
                if (line == null) {
                    return null;
                }
                st = new StringTokenizer(line);
            }
            return st.nextToken();
        }
    }
}