class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();
        int min_diff = INT_MAX;
        int result_sum = 0;

        sort(nums.begin(), nums.end());
        for (int i = 0; i < n - 2; i++) 
        {
            int left = i + 1;
            int right = n - 1;

            while (left < right)
            {
                int sum = nums[i] + nums[left] + nums[right];
                int diff = abs(sum - target);
            if (diff < min_diff)
                {
                    min_diff = diff;
                    result_sum = sum;
                } 
                if (sum == target)
                {
                    return sum;
                } 
                else if(sum>target) 
                {
                 right--;
                }
                else
                {
                    left++;
                }
            }
        }
        return result_sum;
    }
};