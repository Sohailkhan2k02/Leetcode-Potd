class Solution {
public:
    int minDeletion(string s, int k) {
        vector<char> a_freq(26, 0);   //marking presence of char 
        for(int i=0; i< s.size(); i++){
            int letter = s[i] - 97;
            a_freq[letter]++;
        }
        sort(a_freq.begin(), a_freq.end());
        
        //count total distinct char present from back
        int total = 0;
        int i=  25;
        for(  ; i >= 0; i--){
            if(a_freq[i] > 0) total++;
            else break;
        }
        i++; //as we moved 1 extra step
        
        //now we will remove total - k chars having lowest freq and i is at first lowest element
        int remove = 1;   
        int ans=0;
        while(remove <= total-k){
            ans += a_freq[i++];
            remove++;
        }
        return ans;
    }
};
