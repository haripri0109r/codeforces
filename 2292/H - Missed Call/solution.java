import java.io.*;
import java.util.*;
 
public class Main {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringBuilder out = new StringBuilder();
        String line = br.readLine();
        if (line == null) return;
        int t = Integer.parseInt(line.trim());
 
        while (t-- > 0) {
            StringTokenizer st = new StringTokenizer(br.readLine());
            int n = Integer.parseInt(st.nextToken());
            int m = Integer.parseInt(st.nextToken());
 
            int[] u = new int[n];
            int[] v = new int[n];
            for (int i = 1; i < n; i++) {
                st = new StringTokenizer(br.readLine());
                u[i] = Integer.parseInt(st.nextToken());
                v[i] = Integer.parseInt(st.nextToken());
            }
 
            int[] calls = new int[m];
            st = new StringTokenizer(br.readLine());
            for (int i = 0; i < m; i++) {
                calls[i] = Integer.parseInt(st.nextToken());
            }
 
            long[] Au = new long[m];
            long[] Av = new long[m];
            long[] val = new long[n + 1];
            long[] shared = new long[n];
            Arrays.fill(val, 1L);
 
            for (int i = 0; i < m; i++) {
                int e = calls[i];
                int a = u[e], b = v[e];
                Au[i] = val[a] - shared[e];
                Av[i] = val[b] - shared[e];
                long merged = val[a] + val[b] - shared[e];
                val[a] = val[b] = shared[e] = merged;
            }
 
            long[] ans = new long[m];
            Arrays.fill(val, 1L);
            Arrays.fill(shared, 0L);
 
            for (int i = m - 1; i >= 0; i--) {
                int e = calls[i];
                int a = u[e], b = v[e];
                long Bu = val[a] - shared[e];
                long Bv = val[b] - shared[e];
                ans[i] = Au[i] * Bv + Av[i] * Bu;
                long merged = val[a] + val[b] - shared[e];
                val[a] = val[b] = shared[e] = merged;
            }
 
            for (int i = 0; i < m; i++) {
                out.append(ans[i]).append(i + 1 == m ? '
' : ' ');
            }
        }
        System.out.print(out);
    }
}