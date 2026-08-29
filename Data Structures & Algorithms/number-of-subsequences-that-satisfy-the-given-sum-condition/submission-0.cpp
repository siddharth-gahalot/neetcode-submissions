class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {

        sort(nums.begin(), nums.end());

        int i = 0;
        int j = nums.size() - 1;

        long long total = 0;
        const int MOD = 1e9 + 7;

        vector<long long> power(nums.size());
        power[0] = 1;

        for (int k = 1; k < nums.size(); k++) {
            power[k] = (power[k - 1] * 2) % MOD;
        }

        while (i <= j) {

            if (nums[i] + nums[j] <= target) {

                total = (total + power[j - i]) % MOD;

                i++;
            }
            else {
                j--;
            }
        }

        return total;
    }
};
/*
    subseq in which sum of min and max <= target
    sort 

    3 6 12 20

    1

*/