class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        int j=0;
        int count=1;
        int i=1;

        while(i<n)
        {
            if(nums[i]==nums[i-1])
            {
                i++;
                continue;
            }
            else
            {
                nums[j+1]=nums[i];
                j++;
                count++;
                i++;
            }
        }
        return count;
    }
};