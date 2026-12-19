class Solution {
public:
    vector<int> memLeak(int memory1, int memory2) {
        int i = 1;

        while (true) {
            if (memory1 >= memory2) {
                if (memory1 < i)
                    return {i, memory1, memory2};

                memory1 -= i;
            }
            else {
                if (memory2 < i)
                    return {i, memory1, memory2};

                memory2 -= i;
            }
            i++;
        }
    }
};