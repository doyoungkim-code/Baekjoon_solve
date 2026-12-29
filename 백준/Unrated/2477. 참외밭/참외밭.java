import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int kal = sc.nextInt();

        int[] dir = new int[6];
        int[] len = new int[6];

        for (int i = 0; i < 6; i++) {
            dir[i] = sc.nextInt();
            len[i] = sc.nextInt();
        }

        int maxWidth = 0, maxHeight = 0;
        int maxWidthIdx = -1, maxHeightIdx = -1;

        for (int i = 0; i < 6; i++) {
            if (dir[i] == 1 || dir[i] == 2) {
                if (len[i] > maxWidth) {
                    maxWidth = len[i];
                    maxWidthIdx = i;
                }
            } else {
                if (len[i] > maxHeight) {
                    maxHeight = len[i];
                    maxHeightIdx = i;
                }
            }
        }

        int smallWidth = len[(maxWidthIdx + 3) % 6];
        int smallHeight = len[(maxHeightIdx + 3) % 6];

        int area = (maxWidth * maxHeight - smallWidth * smallHeight) * kal;
        System.out.println(area);
    }
}
