import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;
 
public class Main {
    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer("");
 
        String line = br.readLine();
        if (line == null) return;
        int tc = Integer.parseInt(line.trim());
 
        StringBuilder out = new StringBuilder();
        while (tc-- > 0) {
            while (!st.hasMoreTokens()) {
                String nextLine = br.readLine();
                if (nextLine == null) return;
                st = new StringTokenizer(nextLine);
            }
            int a = Integer.parseInt(st.nextToken());
            int b = Integer.parseInt(st.nextToken());
 
            if (a <= b) {
                out.append(-1).append('
');
            } else {
                out.append(Math.min(b, a - b)).append('
');
            }
        }
 
        System.out.print(out.toString());
    }
}