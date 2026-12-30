class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        unordered_map<string,int> freq;

        //count freq
        for(auto &s: arr){
            freq[s]++;
        }
        // find kth distinct
        for(auto &s: arr){
            if(freq[s]==1){
                k--;
            
            
            if(k==0) return s;
            }
        }
        return "";
    }
      
};