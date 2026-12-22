class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n=arr.size();
        int ans=0;
        int i=0;
        while(i<n-1){
            if(arr[i]<arr[i+1]){
                int start=i;
                while(i<n-1 && arr[i]<arr[i+1]){
                    i++;
                }
                int peak=i;
                while(i<n-1 && arr[i]>arr[i+1]){
                    i++;
                }
                if(i>peak){
                    ans=max(ans,i-start+1);
                }
            }
            else{
                i++;
            }
        }
        return ans;
    }
};