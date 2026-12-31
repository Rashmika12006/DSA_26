class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n=fruits.size();
        int high=0;
        int low=0;
        int result=INT_MIN;
        unordered_map<int,int>mp;

        for(int high=0;high<n;high++)
        {
            mp[fruits[high]]++;

            while(mp.size()>2)
            {
                mp[fruits[low]]--;
                if(mp[fruits[low]]==0)
                {
                    mp.erase(fruits[low]);
                }
                low++;
            }

            if(mp.size()<=2)
            {
                int length=high-low+1;
                result=max(result,length);
            }
        }
        if(result==0)
        {
            return 0;
        }
        return result;
        
    }
};