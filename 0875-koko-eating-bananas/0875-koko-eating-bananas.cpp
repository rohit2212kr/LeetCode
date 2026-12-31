class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        int maxi = 0;
        for(int p : piles){
            maxi = max(maxi, p);
        }
        int i =1;
        int j = maxi;
        int ans = j;

        while(i<=j){
            long long k = (i+j)/2;
                long long hours = 0;
            for(int x : piles){
                hours += x/k;
                if(x%k != 0){
                    hours++;
                }
            }
            if(hours<=h){
                ans = k;
                j = k-1;
            }
            else {
                i = k+1;
            }
        }
        return ans;
    }
};