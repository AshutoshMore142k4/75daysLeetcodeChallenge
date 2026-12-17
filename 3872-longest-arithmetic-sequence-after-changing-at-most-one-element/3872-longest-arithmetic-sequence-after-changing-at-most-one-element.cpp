class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        vector<int> left(n, 1);
        vector<int> right(n, 1);

        for (int i = 1; i < n; i++) {

            // ex  [ 2, 4, 6]
            // differences  2,2
            if (i >= 2 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;

            }
            // otherwie any 2 ocnsecuative eele
            // can  form an arithmetic subarr
            // eh [2 , 5 , 6]  we can take length 2

            else {
                left[i] = 2;
            }
        }
        // step 2 : now similar for rigght subarr
        for (int i = n - 2; i >= 0; i--) {
            if (i + 2 < n &&
                nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;

            }
            // otherwisae remaining can form arithmetic either
            else {
                right[i] = 2;
            }
        }
        // handle change

        int ans = 0;

        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }
        //[2 , 4, 6, 8, 10]
        ans = min(n, ans + 1);
        // s4

        for (int i = 1; i < n - 1; i++) {
            int gap = nums[i + 1] - nums[i - 1];
            if (gap % 2 != 0) {
                continue;
            }
            int d = gap / 2;
            int l = 1;
            int r = 1;
            if (i - 2 >= 0 && nums[i - 1] - nums[i - 2] == d) {
                l = left[i - 1];
            }
            if( i + 2 < n  && nums[i + 2]  - nums[ i + 1] == d){
                r = right[ i+ 1];

            }
            ans = max( ans , l+ 1 + r);

        }
        return ans;
    }
};
