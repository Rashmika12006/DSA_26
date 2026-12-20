class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        vector<int>posi;
        vector<int>negi;
        vector<int>ans(n);
        for(int id=0;id<n;id++)
        {
            if(nums[id]>=0)
            {
                posi.push_back(nums[id]*nums[id]);
            }
            else
            {
                negi.push_back(nums[id]*nums[id]);
            }
        }
            reverse(negi.begin(),negi.end());
        int i=0;
        int j=0;
        int index=0;

        while(i<posi.size() || j<negi.size())
        {
            if(i==posi.size())
            {
                ans[index]=negi[j];
                index++;
                j++;
            }
            else if(j==negi.size())
            {
                ans[index]=posi[i];
                index++;
                i++;
            }
            else if(posi[i]<negi[j])
            {
                ans[index]=posi[i];
                index++;
                i++;
            }
            else
            {
                ans[index]=negi[j];
                index++;
                j++;
            }
        }
        
        return ans;
    }
};