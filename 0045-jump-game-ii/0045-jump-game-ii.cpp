class Solution {
public:
    int jump(vector<int>& nums){
        int currend=0;
        int farthest=0;
        int jump=0;
        for(int i=0;i<nums.size()-1;i++){
            farthest = max(farthest, i + nums[i]);
            if(i == currend){
                jump++;
                currend=farthest;
            }

        }
        return jump;
    }
};