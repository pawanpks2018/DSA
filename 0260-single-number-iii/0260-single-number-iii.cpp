class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        
        //brute force
     int first=0;
     int flag=0;
     sort(nums.begin(),nums.end());
     int i=0;
     for(;i<nums.size();){
        //if(i==nums.size()-2 ) return {nums[nums.size()-2],nums[nums.size()-1]};
        if(i==nums.size()-1) return {first,nums[nums.size()-1]};
        if(nums[i] != nums[i+1]){
            if(flag){
                break;
            }else{
                first=nums[i];
                flag=1;
                i++;
            }
        }else{
            i+=2;
        }
    

     }
     return {first,nums[i]};

    }
};