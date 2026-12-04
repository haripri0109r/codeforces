import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.Arrays;
import java.util.StringTokenizer;
 
public class SoftMemories {
 
    private static long solveCase(int m, long k, long[] a) {
        Arrays.sort(a);
        long best = 0L; // n = 1 gives 0 comparisons -> score 0
 
        for (int p = 1; (1 << p) <= m; p++) {
            int n = 1 << p;
            long[] coeff = new long[n];
 
            // Champion and runner-up coefficients
            coeff[n - 1] = p;
            coeff[n - 2] = p - 2;
 
            // Coefficients for players eliminated in round l (1 <= l <= p - 1)
            int idx = n - 3;
            for (int l = p - 1; l >= 1; l--) {
                int count = 1 << (p - l);
                for (int i = 0; i < count; i++) {
                    if (idx >= 0) {
                        coeff[idx--] = l - 2;
                    }
                }
            }
 
            Arrays.sort(coeff);
 
            long current = -1L * (n - 1) * k;
            int negCount = 0;
            int posCount = 0;
            for (long c : coeff) {
                if (c < 0) negCount++;
                else if (c > 0) posCount++;
            }
 
            // Pair negative coefficients with the smallest elements in a
            for (int i = 0; i < negCount; i++) {
                current += coeff[i] * a[i];
            }
 
            // Pair positive coefficients with the largest elements in a
            for (int i = 0; i < posCount; i++) {
                current += coeff[n - posCount + i] * a[m - posCount + i];
            }
 
            best = Math.max(best, current);
        }
 
        return best;
    }
 
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = null;
        String firstLine = br.readLine();
        if (firstLine == null) return;
 
        int t = Integer.parseInt(firstLine.trim());
        StringBuilder out = new StringBuilder();
 
        for (int tc = 0; tc < t; tc++) {
            while (st == null || !st.hasMoreTokens()) {
                String line = br.readLine();
                if (line == null) return;
                st = new StringTokenizer(line);
            }
            int m = Integer.parseInt(st.nextToken());
            long k = Long.parseLong(st.nextToken());
 
            long[] a = new long[m];
            for (int i = 0; i < m; i++) {
                while (st == null || !st.hasMoreTokens()) {
                    String line = br.readLine();
                    if (line == null) return;
                    st = new StringTokenizer(line);
                }
                a[i] = Long.parseLong(st.nextToken());
            }
 
            out.append(solveCase(m, k, a)).append('
');
        }
 
        System.out.print(out);
    }
}