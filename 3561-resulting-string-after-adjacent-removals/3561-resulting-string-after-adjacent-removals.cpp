class Solution {
public:
    string resultingString(string s) {
        if(s.length() == 1) return s;
        for(int i = 0; i < (int)s.length()-1;i++){
            if ((int(s[i]) == int(s[i+1]) - 1) || (int(s[i]) - 1 == int(s[i+1])) || 
                (s[i] == 'a' && s[i+1] == 'z') || (s[i] == 'z' && s[i+1] == 'a')) {
                
                s.erase(i, 2);
                i = max(-1, i - 2);
           }
        }
         for(int i = (int)s.length()-1; i > 0;i--){
            if((int(s[i]) == int(s[i-1])+1) || (int(s[i]+1) == int(s[i+1]))
             ||  (s[i]=='a' && s[i-1]=='z') || (s[i]=='z' && s[i-1] == 'a')){
            s.erase(i-1,2);
             i = min((int)s.length(), i + 1);
          }
        }
        return s;
    }
};