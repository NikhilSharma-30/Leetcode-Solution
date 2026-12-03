class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int n=nums.size();
        int i=0,co=0;
        while(i<n && nums[i]!=0){
            i++;
        }
        for(int j=(i+1);j<n;j++){
            if(nums[j]!=0){
                nums[i]=nums[j];
                nums[j]=0;
                i++;
            }
        }
    }
};