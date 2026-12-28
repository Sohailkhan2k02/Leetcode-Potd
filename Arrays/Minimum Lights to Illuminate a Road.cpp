class Solution {
public:
    int minLights(vector<int>& lights) {
        //handle this like prefix and sufix marking, for bullb ith, mark position i+v true by suffix, mark i-v by prefix
        //we can use the array itself or can go with new array, let go with same array
        int n= lights.size();
        if(n==1){
            if(lights[0] > 0) return 0;
            else return 1;
        }
        int len =0;
        for(int i=0; i< n; i++){  //right side marking with 1
            if(lights[i] > 0){
                len = max(len-1, lights[i]);
            }
            else if(len){
                lights[i] = 1;
                len--;
            }
        }
        
        len = 0;
        for(int i= n-1; i>=0; i--){
            if(lights[i] > 1){
                len = max(len, lights[i]);
            }
            else if(lights[i] == 1 && i>0 && lights[i-1] == 0){
                lights[i-1] =1;
                i--;
            }
            else if(len){
                lights[i]= 1;
                len--;
            }
        }
        //looping through every chunk of 0's and find size of every chunk and deside number of bulbe required
        int ans = 0;
        for(int i=0; i<n; i++){
            int chunk =0;
            if(lights[i] == 0){
                while(i<n && lights[i]==0){
                    chunk++;
                    i++;
                }
            }
            if(chunk){
                if(chunk%3==0) ans+= chunk/3;
                else ans += chunk/3 +1;
            }
        }
        return ans;
    }
};
