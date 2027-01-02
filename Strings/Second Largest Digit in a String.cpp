class Solution {
public:
    bool is_digit(char c){
        if(c>=0 && c<=9){
            return true;
        }
        return false;
    }
    int secondHighest(string s) {
        int maxi=-1,smaxi=-1;
        for(int i=0; i<s.size(); i++){
            if(is_digit(s[i]-'0')){
                if(s[i]-'0'>maxi && s[i]-'0'>smaxi){
                    smaxi=maxi;
                    maxi=s[i]-'0';
                }
                else if(s[i]-'0'>smaxi && s[i]-'0'<maxi){
                    smaxi=s[i]-'0';
                }
            }
        }
        return smaxi;
    }
};
