class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> h;
        int n = nums.size();
        vector<int> ans;
        for(int i=0;i<n;i++){
            if(h.find(nums[i])!=h.end()){
                if(nums[i]*2==target){
                    ans.push_back(h[nums[i]]);
                    ans.push_back(i);
                    break;
                }
            }
            h[nums[i]]=i;
            if(h.find(target-nums[i])!=h.end() && h[target-nums[i]]!=h[nums[i]]){
                ans.push_back(h[nums[i]]);
                ans.push_back(h[target-nums[i]]);
                break;
            }
        }
        return ans;
    }
};