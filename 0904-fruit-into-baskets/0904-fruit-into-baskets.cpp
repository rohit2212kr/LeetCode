class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        unordered_map<int, int> freq;
        int maxi = 0;
        int i = 0; 
        int j = 0;
        
        while(j<n){
            freq[fruits[j]]++;
            j++;
            if(freq.size()> 2){
                while(freq.size() != 2){
                    freq[fruits[i]]--;
                    if(freq[fruits[i]] == 0) freq.erase(fruits[i]);
                    i++;
                }
            }
                maxi = max( j-i, maxi);
        }
        return maxi;
            
    }
};