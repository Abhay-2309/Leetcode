class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);

        int max_factor = 0;
        int min_price = 1e9;
        for(const auto& item : items){
            if(item[0] > max_factor) max_factor = item[0];
            if(item[1] < min_price) min_price = item[1];
        }
        vector<int> factor_map(max_factor + 1, 0);
        vector<int> freq_map(max_factor + 1, 0);
        for(const auto& item : items){
            freq_map[item[0]]++;
        }
        for(int fact = 1; fact <= max_factor; fact++){
            for(int j = fact; j <= max_factor; j += fact){
                factor_map[fact] += freq_map[j];
            }
        }
        sort(items.begin(), items.end(), [](const vector<int>& a, const vector<int>& b){
            if(a[1] == b[1]) return a[0] < b[0];
            return a[1] < b[1];
        });

        int items_we_can_brought = 0;
        for(const auto& item : items){
            int factor = item[0];
            int cost = item[1];
            
            if(cost > budget) break; 
            if(cost > 2 * min_price) continue;
            
            int freq = factor_map[factor] - 1;
            int buys = min(freq, budget / cost); 
            
            items_we_can_brought += 2 * buys;
            budget -= buys * cost;
        }
        
        if(budget > 0) items_we_can_brought += (budget / min_price);
        
        return items_we_can_brought;
    }
};