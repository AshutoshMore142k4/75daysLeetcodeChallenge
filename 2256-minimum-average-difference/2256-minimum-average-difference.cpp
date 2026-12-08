class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        const int n = nums.size();
        long long right_sum = 0 ;
        for( int x : nums){
            right_sum += x;

        }
        long long left_sum = 0 ;


        long long min_dif = LLONG_MAX;
        int best_index = 0 ;
        for( int i = 0 ; i < n ;i++){
            left_sum += nums[i];
            right_sum -= nums[i];

            long long leftavg = left_sum /(i + 1);
            long long right_avg = ( i == n -1)? 0 : right_sum/(n-1-i);


            long long diff = abs( leftavg - right_avg);
            if( diff  < min_dif){
             min_dif = diff;
             best_index = i;

        }
    }
    return  best_index;
    }


};