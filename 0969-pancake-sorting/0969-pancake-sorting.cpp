class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {

        int n = arr.size();
        vector<int> ans;

        for (int i = 0; i < n; i++) {

            int k = 0;
            int maxi = INT_MIN;

            for (int j = 0; j < n - i; j++) {

                if (arr[j] > maxi) {
                    maxi = arr[j];
                    k = j;
                }
            }

            if (k == n - i - 1) {
                continue;
            }

            if (k != 0) {
                reverse(arr.begin(), arr.begin() + k + 1);
                ans.push_back(k + 1);
            }

            reverse(arr.begin(), arr.begin() + n - i);
            ans.push_back(n - i);
        }

        return ans;
    }
};
    