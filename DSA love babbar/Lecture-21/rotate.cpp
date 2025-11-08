class Solution {
    public: 
    void rotate(vector<int>&nums,int k){
        vector<int>temp(n);

        for(int i =0; i<nums.size(); i++){
            temp [(i+k)%nums.size()] = num[i];

        }
        num = temp ; 
    }
};