class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int l=0;
        int n=nums.size();
        long long product=1;
        int count=0;
        if(k<=1) return 0;
        for(int r=0;r<n;r++){
            product=product*nums[r];
            while(product>=k){
                product=product/nums[l];
                l++;
              
            }
            count+=r-l+1;

        }
        return count;
    }
};