
class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int count = 0;

        for (int i = 0; i <= arr.size() - k; i++) {
            int sum = 0;

            for (int j = i; j < i + k; j++) {
                sum += arr[j];
            }

            if (sum >= k * threshold) {
                count++;
            }
        }

        return count;
    }
};
