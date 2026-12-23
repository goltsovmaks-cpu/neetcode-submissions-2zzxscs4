class Solution {
public:
    struct T {
        int Target;
        int Width;
    };
    int minSwaps(vector<int>& nums) {

        int count = std::accumulate(nums.begin(), nums.end(), 0);;

        return min(
            minSwaps(nums, {.Target = 1, .Width = count}),
            minSwaps(nums, {.Target = 0, .Width = static_cast<int>(nums.size()) - count}));
    }

    int minSwaps(const vector<int>& nums, const T& t ) {
        int count = 0;
        for (int i = 0; i < t.Width; i++) {
            if (nums[i] == t.Target) {
                count++;
            }
        }
        int bestCount = count;
        for (int i = t.Width; i < nums.size(); i++) {
            if (nums[i] == t.Target) {
                count++;
            }
            if (nums[i - t.Width] == t.Target) {
                count--;
            }
            bestCount = max(bestCount, count);
        }

        return t.Width - bestCount;
    }
};
