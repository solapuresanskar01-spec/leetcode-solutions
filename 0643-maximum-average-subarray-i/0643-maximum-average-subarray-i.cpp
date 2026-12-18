class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double windowsum=0;
        for(int i=0;i<k;i++){
            windowsum+=nums[i];
        }
        double avg=windowsum;
        for(int i=k;i<nums.size();i++){
            windowsum +=nums[i]-nums[i-k];
            avg=max(avg,windowsum);
        }
        return avg/k;
    }
};