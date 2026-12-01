class Solution {
public:
    // MAIN IDEA IS JUST REVERSING WHAT THE QUESTION IS ASKING
    // FINDING THE N WITH THE CNT USING BINARY SEARCH 
    // WE KNOW THAT A NUMBER THAT IS DIVISIBLE BY A,B OR C IS 
    // A U B U C= A+B+C-(A U B)-(B U C)-(A U C)+A U B U C;
    // THIS WILL BE GIVE THE CNT OF NUMBERS DIVISIBLE BY 3 AND THEN WE CAN JUST
    // BINARY SEARCH ON IT
    int nthUglyNumber(int n, int a, int b, int c) {
        using ll=long long;
        ll ab=(ll)a*(ll)b/__gcd(a,b);
        ll bc=(ll)b*(ll)c/__gcd(b,c);
        ll ac=(ll)a*(ll)c/__gcd(a,c);
        ll abc=(ll)a*(ll)bc/__gcd((ll)a,bc);
        ll res=0;
        ll l=0,h=2e9;
        while(l<=h){
            ll mid=l+(h-l)/2;
            int cnt=mid/a+mid/b+mid/c-mid/ab-mid/bc-mid/ac+mid/abc;
            if(cnt>=n){
                res=mid;
                h=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return res;
    }
};
