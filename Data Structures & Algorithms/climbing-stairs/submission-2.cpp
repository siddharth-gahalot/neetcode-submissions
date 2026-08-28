class Solution {
public:
    int climbStairs(int n) {


        if(n==1 || n==2)
        return n;

        int one_step=1;
        int second_step=2;
        int sum=0;

        for(int i=3;i<=n;i++)
        {
            sum=one_step+second_step;

            one_step=second_step;

            second_step=sum;
        }

        return sum;
    }
};
