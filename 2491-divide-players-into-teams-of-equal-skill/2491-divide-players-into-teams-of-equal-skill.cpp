class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
        int n = skill.size();
        long long ans = 0;
        long long totalSum = 0;
        long long numTeam = n/2;
        for(int i=0;i<skill.size();i++) {
            totalSum+=skill[i];
        }

        long long target = totalSum / numTeam;


        unordered_map<int,int> freq;
        long long pairs = 0;
        for(int s:skill) {
            long long complement = target - s;

            if(freq[complement]>0) {
                ans+=1LL * s * complement;
                freq[complement]--;
                pairs++;
            } else {
                freq[s]++;
            }
        }
     return (pairs == numTeam) ? ans : -1;

    }
};