class Solution {
   public:
    int strStr(string haystack, string needle) {

        int n=haystack.size();
        int m=needle.size();


        for(int i=0;i<n;i++)
        {
            int curr=i;

            for(int j=0;j<m;j++)
            {
                if(haystack[curr]==needle[j])
                {
                    curr++;
                }
                else
                break;

                if(j==m-1)
                {
                    return i;
                }
            }
        }

        return -1;
    }
};