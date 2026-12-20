class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int c = 0;
        for(auto x:cardPoints){
            c+=x;
        }
        int s = 0;
        int n = cardPoints.size();
        for(int i=0;i<n-k;i++){
            s+=cardPoints[i];
        }
        int mi = s;
        for(int i=n-k;i<n;i++){
            s=s-cardPoints[i+k-n]+cardPoints[i];
            mi=min(mi,s);
        }
        return c-mi;
    }
};