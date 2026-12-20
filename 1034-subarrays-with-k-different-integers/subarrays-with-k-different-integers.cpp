class Solution {
public:
    int countsub(vector<int> nums, int k){
        int n = nums.size();
        int high = 0;
        int low = 0;
        int res = 0;
        map<int,int> mp;
        while(high<n){
            mp[nums[high]]++;
            while(mp.size()>k){
                mp[nums[low]]--;
                if(mp[nums[low]]==0){
                    mp.erase(nums[low]);
                }
                low++;
            }
            res+=(high-low+1);
            high++;
        }
        return res;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return countsub(nums,k)-countsub(nums,k-1);
    }
};