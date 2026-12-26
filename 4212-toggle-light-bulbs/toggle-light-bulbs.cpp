class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>ans;
        sort(bulbs.begin(), bulbs.end());
        for(int x: bulbs){
            auto it = find(ans.begin(), ans.end(),x);
            if(it == ans.end()) ans.push_back(x);
            else ans.erase(it);
        }
        sort(ans.begin(), ans.end());
          return ans;
    }
};