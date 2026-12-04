class Solution {
public:
    long long maxRevenue(vector<int>& position, vector<int>& revenue, int gap, int boost) {
     
        /*
        we have to make cases 1st is no digital board only normal board revenue and gap
        second case 1 digital board atleast for which can be also give the optimmal ans as it mentioned atmost 1 digital board  also gap also to be 2*gap...
        left arr basically will be the no digital board ans 
        */
        int n = position.size();
        vector<long long > left(n+1,0);
        vector<long long > right(n+1,0);

        for(int i=0;i<n;i++) {
            int p = upper_bound(position.begin(),position.begin()+i,(long long)position[i]-gap)-position.begin();

            left[i+1] = max(left[i],1LL*revenue[i]+left[p]);
        }
        for(int i=n-1;i>=0;i--) {
            int p = lower_bound(position.begin()+i+1,position.end(),(long long)position[i]+gap)-position.begin();

            right[i] = max(right[i+1],1LL*revenue[i]+right[p]);
        }

        long long ans = left[n]; /* we assumed till now best is no digital boatd which is left arr 
*/
        for(int i=0;i<n;i++) {
            int l = upper_bound(position.begin(),position.begin()+i,(long long)position[i]-2LL*gap)-position.begin();

            int r = lower_bound(position.begin()+i+1,position.end(),(long long)position[i]+2LL*gap)-position.begin();

            long long total = 1LL*boost*revenue[i]+left[l]+right[r];

            ans = max(ans,total);
        }
        return ans;
    }
};
//done cry emoji spamx5