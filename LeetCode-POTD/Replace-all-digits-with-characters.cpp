class Solution {
public:
    string replaceDigits(string s) {
         
          
          int n=s.size();

          string ans="";

          for(int i=0;i<n;i++){
                
                if((i%2) !=0){
                     int x=s[i]-'0';
                     char ch=s[i-1]+x;
                     ans+=ch;
                }

                else ans+=s[i];
          }

          return ans;
    }
};
