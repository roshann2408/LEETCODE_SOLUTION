class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int n=arr.size();

        int i=0;
        int j= n-1;

        while(j>0 && arr[j]>=arr[j-1]) {
            j--;
        }

        while(i + 1 < n && arr[i] <= arr[i+1]) {
            i++;
        }
        if(i==n-1) return 0;
        int ans = min(n - i - 1, j);

        int p = 0;
        int q = j;

        while (p <= i && q < n) {
            if (arr[p] <= arr[q]) {
                ans = min(ans, q - p - 1);
                p++;
            }
            else {
                q++;
            }
        }
        return ans;
    }
};