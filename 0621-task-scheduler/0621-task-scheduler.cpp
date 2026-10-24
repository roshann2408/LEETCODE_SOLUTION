class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
          if(n==0) {
            return tasks.size();
        }
        vector<int>freq(26,0);

        for(char &c:tasks) {
            freq[c - 'A']++;
        }
        sort(freq.begin(),freq.end());

        int maxf = freq[25];
        int holes = maxf-1;
        int slots = n*holes;

        for(int i=24;i>=0;i--) {
            slots-=min(freq[i],holes);
        }
        if(slots>0) {
            return tasks.size()+slots;
        }
        return tasks.size();
    }
};