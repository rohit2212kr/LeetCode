/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {
        int n = mountainArr.length();
        int i = 0;
        int j = n-1;
        while(i<j){
            int k = (j+i)/2;
            if(mountainArr.get(k) < mountainArr.get(k+1)) i = k+1;
            else j = k;
            
        }
        int peak = i;
        if(mountainArr.get(peak) == target) return peak;
        int a = 0, b=peak-1;
        while(a<=b){
            int k = (a+b)/2;
            if(mountainArr.get(k) == target) return k;
            if(mountainArr.get(k)< target) a = k+1;
            else b = k-1;
        }
        int c = peak+1, d = n-1;
        while(c<=d){
            int k = (c+d)/2;
            if(mountainArr.get(k) == target) return k;
            if(mountainArr.get(k)<target) d = k-1;
            else c = k+1;
        }
        
        return -1;

    }
};