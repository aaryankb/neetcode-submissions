class Solution {
public:
    int maxProfit(vector<int>& prices) {
        
        int profit = 0;
        int n = prices.size();
        int min_p = prices[0];
        int max_p = 0;
        

        for(int i =1;i<n;i++){
            if(min_p>prices[i]){
                min_p = prices[i];
            }       
            int temp = prices[i] - min_p ;
            if(temp > max_p){
                max_p = temp;
            }

        }
        
        return max_p;

        
    }
};
