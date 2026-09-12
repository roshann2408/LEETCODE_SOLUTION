class Solution {
public:
    int minTimeToType(string word) {

        int ans = 0;
        char curr = 'a';

        for(char c : word) {

            int diff = abs(c - curr);

            int clockwise = diff;
            int counterclockwise = 26 - diff;

            ans += min(clockwise, counterclockwise);

            ans++; // type character

            curr = c;
        }

        return ans;
    }
};