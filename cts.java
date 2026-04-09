import java.util.*;

public class cts {
    public static void main(String[] args){
        Scanner S = new Scanner(System.in);
        int n = S.nextInt();
        ArrayList<Integer> nums = new ArrayList<>();

        int sum = 0;

        for(int i=0; i<n; i++)
            nums.add(S.nextInt());

        for(Integer it : nums){
            sum += it;
            System.out.println(sum+" "+it);
        }
    }
}
