class Solution {
public:    
    int longestOnes(vector<int>& nums, int k) {
        int freq[2]={0};
        int n=nums.size();
        int low=0;
        
        int res=0;
        for(int high=0;high<n;high++)
        {
            freq[nums[high]]++;
            int len=high-low+1;
            int diff=len-freq[1];
            while(diff>k)
            {
                freq[nums[low]]--;
                low++;
                len=high-low+1;
                diff=len-freq[1];
            }
            res=max(len,res);
        }
        return res;
    }
};