class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        // int largest = max_element(nums.begin(),nums.end()) - nums.begin();

        // if(largest != 0)
        // swap(nums[largest], nums[largest-1]);
        // else{

        //     int temp = nums[largest];
        //     for(int i = 0 ; i < nums.size() ; i++)
        //     nums[i]=nums[i+1];

        //     nums[nums.size()-1] = temp;
        // }

         next_permutation(nums.begin(), nums.end());
    }
};