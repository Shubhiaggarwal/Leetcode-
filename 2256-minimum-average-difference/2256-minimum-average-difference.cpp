
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int best = 0;

        long long total = 0, left = 0;

        for(int x : nums) {
            total += x;  // Add each element
        }

        long long bestdiff = LLONG_MAX;

        for(int i = 0; i < n; i++) {
            left += nums[i];

            long long l = left / (i + 1);

            long long r = 0;

            if(i != n - 1) {
                r = (total - left) / (n - i - 1);
            }

            long long diff = abs(l - r);

            if(diff < bestdiff) {
                bestdiff = diff;
                best = i;
            }
        }

        return best;
    }
};
