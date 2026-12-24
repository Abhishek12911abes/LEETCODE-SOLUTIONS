class Solution {
public:
    int queen[10]; // ye batega queen ith row me kis col pe placed hai
    bool check(int row , int col){
        for(int i=0;i<row;i++){
            int prow=i;
            int pcol=queen[i];

            if(pcol==col || abs(prow-row)==abs(pcol-col)){
                return false;
            }
        }
        return true;
    }
    int solve(int level , int n){
        if(level==n){
            return 1; // row n pe pahuch gye toh 1 valid choice mil gya
        }

        int ans=0;
        for(int col=0;col<n;col++){
            if(check(level,col)){
                queen[level]=col;

                ans+=solve(level+1,n);

                queen[level]=-1;
            }
        }

        return ans;

    }
    int totalNQueens(int n) {
        memset(queen,-1,sizeof(queen));
        return solve(0,n);
    }
};