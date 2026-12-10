class Solution {
public:
    int splitArray(vector<int> &a, int k) {
        int n = a.size();
        long long total_sum = 0;
        long long maxi = LLONG_MIN;

        for (int i = 0; i < n; i++) {
            maxi = max(maxi, 1LL * a[i]);
            total_sum += a[i];
        }

        if (k >= n) {
            return static_cast<int>(maxi);
        }

        long long high = total_sum;
        long long low = maxi;
        long long ans = total_sum;
        long long mid, store;
        long long count = 0;

        while (low <= high) {
            mid = low + (high - low) / 2;
            store = mid;
            count = 0;
            int i = 0;

            while (i < n) {
                if (mid - a[i] == 0) {
                    count += 1;
                    mid = store;
                    i++;
                    continue;
                }
                if (mid - a[i] < 0) {
                    count += 1;
                    mid = store;
                    continue;
                }

                mid = mid - a[i];
                i++;
            }

            if (mid != store) {
                count += 1;
            }
            mid = store;

            if (count > k) {
                low = mid + 1;
            } else {
                ans = mid;
                high = mid - 1;
            }
        }

        return static_cast<int>(ans);
    }
};