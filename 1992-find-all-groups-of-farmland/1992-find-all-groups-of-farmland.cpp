class Solution {
public:
    vector<pair<int , int>>dir = {
        {0 , 1},
        { 0 , -1},
        {1 , 0},
        {-1 , 0},


    };
    void dfs( vector<vector<int>>& land , int r , int c , int &maxr , int & maxc ){
        int m = land.size();
        int n = land[0].size();


        land[r][c] = 0 ;

        maxr = max( maxr , r);
        maxc = max( maxc , c);
        for( auto [dr , dc] : dir){
            int nr = r + dr ;
            int nc = c + dc ;


            if( nr>= 0 && nr < m && nc >= 0 && nc < n && land[nr][nc] ==1){
                dfs( land , nr , nc , maxr , maxc);
            }
        }
        
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
          int m = land.size(), n = land[0].size();
          vector<vector<int>>ans;

          for( int r = 0 ;  r< m ; r++){
            for( int c = 0 ; c < n; c++){
                if( land[r][c] ==1){
                int maxr = r , maxc = c;

                dfs( land , r  , c , maxr , maxc);

                ans.push_back({r , c, maxr , maxc});
            }
          }
    }
    return ans;
}

};