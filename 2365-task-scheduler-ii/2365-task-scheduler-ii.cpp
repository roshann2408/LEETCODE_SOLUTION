
class Solution {
public:
    long long taskSchedulerII(vector<int>& tasks, int space) {
        unordered_map<int, long long> lastDay;
        long long day = 0;

        for (int task : tasks) {
            day++;

            if (lastDay.find(task) != lastDay.end()) {
                if (day <= lastDay[task] + space) {
                    day = lastDay[task] + space + 1;
                }
            }
            lastDay[task] = day;
        }
        return day;
    }
};