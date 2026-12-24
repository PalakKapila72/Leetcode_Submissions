class Solution {
public:
    int nextindex(vector<int> &nums,int i){
        int n=nums.size();
        return ((i+nums[i])%n+n)%n;
    }
    bool circularArrayLoop(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0) continue;
            int slow=i;
            int fast=i;
            bool direction=nums[i]>0;
            while(true){
                int nextslow=nextindex(nums,slow);
                if(nums[nextslow]==0 || (nums[nextslow]>0)!=direction)
                break;
                int nextfast=nextindex(nums,fast);
                if(nums[nextfast]==0||(nums[nextfast]>0)!=direction) break;
                int nextfast2=nextindex(nums,nextfast);
                if(nums[nextfast2]==0||(nums[nextfast2]>0)!=direction) break;
                slow=nextslow;
                fast=nextfast2;
                if(slow==fast){
                    if(slow!=nextindex(nums,slow))
                    return true;
                    break;

                }
            }
            int curr=i;
            while(nums[curr]!=0 && (nums[curr]>0)!=direction){
                int next=nextindex(nums,curr);
                nums[curr]=0;
                curr=next;
            } 
        }
        return false;
        

    }
};