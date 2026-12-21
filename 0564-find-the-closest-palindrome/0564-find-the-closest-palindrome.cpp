class Solution {
public:
    string nearestPalindromic(string n) {
        int len = n.size();

        long long num = stoll(n);

        long long prefix = stoll(n.substr(0, (len + 1) / 2));

        vector<long long> candidates;

        long long p = 1;
        for (int i = 0; i < len; i++) p *= 10;

        candidates.push_back(p / 10 - 1);
        candidates.push_back(p + 1);

        for(int i = -1; i <= 1; i++) {
            string s = to_string(prefix + i);
            string rev = s;

            if(len % 2 != 0) {
                rev.pop_back();
            }

            reverse(rev.begin(), rev.end());

            candidates.push_back(stoll(s + rev));
        }

        long long ans = -1;

        for(long long x : candidates) {
            if(x == num) continue;

            if(ans == -1 ||
               abs(x - num) < abs(ans - num) ||
               (abs(x - num) == abs(ans - num) && x < ans)) {
                ans = x;
            }
        }
        return to_string(ans);
    }
};