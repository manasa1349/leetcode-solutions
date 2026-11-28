class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n=items.size();
        vector<int>cnt(n+1,0),gain(n+1,0);
        int mn=INT_MAX;

        for(auto &x:items){
            cnt[x[0]]++;
            mn=min(mn,x[1]);
        }

        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j+=i){
                gain[i]+=cnt[j];
            }
            gain[i]--;
        }

        sort(items.begin(),items.end(),[](auto &a,auto &b){
            return a[1]<b[1];
        });

        long long ans=0;
        for(auto &x:items){
            int p=x[1],f=x[0];
            if(p>=2*mn) break;
            long long c=min((long long)gain[f],(long long)budget/p);
            ans+=2*c;
            budget-=c*p;
        }
        ans+=budget/mn;
        return ans;
    }
};