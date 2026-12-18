class Solution {
public:

typedef long long ll ;
 int n ;
ll memo[1001];



ll solve( int l , int k , vector<ll>& prefixnums , vector<ll>&prefixcost){

    // base case

    if( l == n){
        return 0;

    }

    if ( memo[l] != -1)
       return memo[l];

    ll best = LLONG_MAX;
    ll costbeforestart =( l > 0)? prefixcost[l-1] : 0;
    ll remainingcostsum = prefixcost[n-1] - costbeforestart;



    for( int r = l ; r < n ; r++ ){
        ll subarraycostsum = prefixcost[r] - costbeforestart;
        // curr subarr 
        // formula x + y

        ll currsubarrcost = (prefixnums[r] * subarraycostsum) + (1LL * k * remainingcostsum);

        best = min( best ,currsubarrcost + solve(r + 1 , k , prefixnums, prefixcost) );
    }
    return memo[l] =  best;



}
   ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
         n = nums.size();

        vector<ll>prefixnums(n);
        vector<ll>prefixcost(n);

        prefixnums[0] = nums[0];
        prefixcost[0] = cost[0];

        for( int i = 1; i < n ;i++){
            prefixnums[i] = prefixnums[i -1] + nums[i];
            prefixcost[i] = prefixcost[i -1] + cost[i];

        }
        memset( memo , -1 , sizeof(memo) );
        return solve( 0 , k , prefixnums, prefixcost );
    }
};