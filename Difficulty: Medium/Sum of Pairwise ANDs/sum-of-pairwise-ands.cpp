class Solution {
  public:
    long long pairAndSum(vector<int> &arr) {
        sort(arr.begin(), arr.end());
        long long n = arr.size(), t, r, ans = 0;
        string temp;
        vector<string> bits(n);
        vector<vector<int>> bits2(n, vector<int>(32, 0));
        for (int i = 0; i < n; i++) {
            t = arr[i];
            temp = "";
            while (t > 0) {
                r = t % 2;
                temp.push_back(r + '0');
                t = t / 2;
            }
            while(temp.size() < 32)
                temp.push_back('0');
            reverse(temp.begin(), temp.end());
            bits[i] = temp;
        }
        for (int i = n - 2; i >= 0; i--) {
            for (int j = 0; j < 32; j++) {
                bits2[i][j] = bits2[i + 1][j];
                if (bits[i + 1][j] == '1') {
                    bits2[i][j]++;
                }   
            }
        }
        // for (int i = 0; i < n; i++) {
        //     for (int j = 0; j < 32; j++) {
        //         cout<< bits[i][j] << " ";
        //     }
        //     cout<< endl;
        // }
    
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 32; j++) {
                if (bits[i][j] == '1') {
                    ans += (bits2[i][j] * static_cast<long long>(pow(2, 31 - j)));
                }
            }
            // cout<< ans<< endl;
            // cout<< endl;
        }
        return ans;
    }
};