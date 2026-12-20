class Solution {
public:
    long long countsub(vector<int> arr,int k){
        if(k < 0) return 0;
        long long l = 0;
        long long r = 0;
        long long ans = 0;
        int n = arr.size();
        map<int,int> mp; 
        while(r<n){
            mp[arr[r]%2]++;
            while(mp[1]>k){
                mp[arr[l]%2]--;
                l++;
            }
            ans+=(r-l+1);
            r++;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return abs(countsub(nums,k-1)-countsub(nums,k));
    }
};