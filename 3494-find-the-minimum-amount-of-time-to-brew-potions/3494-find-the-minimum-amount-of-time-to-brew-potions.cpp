class Solution {
public:
    long long minTime(vector<int>& skill, vector<int>& mana) {
        int n = skill.size();
        int m = mana.size();

        vector<long long> prefix(n);
        vector<long long> doneBy(n);

        prefix[0]=skill[0];

        for (int i=1;i<n;i++) {
            prefix[i] = prefix[i - 1] + skill[i];
        }

        for (int j=0;j<m;j++) {

            long long start = 0;

            // minimum starting time
            for (int i=0;i<n;i++) {
                long long previousDone = doneBy[i];

                long long arrivalOffset =
                    (i == 0 ? 0 : prefix[i - 1])*mana[j];

                start = max(start, previousDone - arrivalOffset);
            }

            for (int i=0;i<n;i++) {
                doneBy[i] = start + prefix[i] * mana[j];
            }
        }
        return doneBy[n - 1];
    }
};