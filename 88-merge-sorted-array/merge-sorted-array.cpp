class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int a=m+n;
        vector<int>ans(a);
        int i=0;
        int j=0;
        int k=0;

        while(i<m || j<n)
        {
                if(i==m)
                {
                    ans[k]=nums2[j];
                    j++;
                }
                else if(j==n)
                {
                    ans[k]=nums1[i];
                    i++;
                }
                else if(nums1[i]<nums2[j])
                {
                    ans[k]=nums1[i];
                    i++;
                }
                else
                {
                    ans[k]=nums2[j];
                    j++;
                }
                k++;
            }
        for(int k=0;k<a;k++)
        {
            nums1[k]=ans[k];
        }
        
    }
};