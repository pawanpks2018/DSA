class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prefProduct=1,suffProduct=1,ans=nums[0];
        for(int i=0;i<nums.size();++i){
            if(prefProduct==0){
                prefProduct=1;
            }
            if(suffProduct==0){
               suffProduct=1;
            }
            prefProduct*=nums[i];
            suffProduct*=nums[nums.size()-1-i];
            ans=max(ans,max(prefProduct,suffProduct));
        }
        return ans;
    }
};