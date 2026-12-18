class Solution {
public:
    int action(vector<int>& arr,int mid){
        int x = 1;
        int s = 0;
        for(int i=0;i<arr.size();i++){
            if(s+arr[i]<=mid){
                s=s+arr[i];
            }
            else{
                s=arr[i];
                x++;
            }
        }
        return x;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = *max_element(weights.begin(),weights.end());
        int high = accumulate(weights.begin(),weights.end(),0);
        int answer = -1;
        while(low<=high){
            int mid = low + (high-low)/2;
            int x = action(weights,mid);
            if(x>days){
                low = mid + 1;
            }
            else{
                answer = mid;
                high = mid - 1;
            }
        }
        return answer;
    }
};