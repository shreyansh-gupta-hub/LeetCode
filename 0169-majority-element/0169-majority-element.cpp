class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        map<int, int> mpp;
        for (int i:nums){
            mpp[i]++;
        }
        int max_freq = 0;
        int most_frequent_element = -1;

        for (const auto& [element, count] : mpp) {
            if (count > max_freq) {
                max_freq = count;
                most_frequent_element = element;
            }
        }
        return most_frequent_element;
    }
};