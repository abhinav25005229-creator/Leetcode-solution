class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> r;
        int m[101] = {0};
        int n = bulbs.size();
        for(int i = 0; i < n; ++i) {
            m[bulbs[i]]++;
        }
        for(int i = 1; i <= 100; ++i) {
            if(m[i] % 2 != 0) {
                r.push_back(i);
            }
        }
        return r;
    }
};