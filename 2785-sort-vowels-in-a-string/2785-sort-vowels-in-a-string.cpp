class Solution {
public:

    bool isvowel(char c){
        return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
    }

    string sortVowels(string s) {
         int n = s.length();
         if(n == 0 || n == 1) return s;
         vector<int>v;
         for(auto i : s){
            if(isvowel(tolower(i))) v.push_back(i);
         }
         sort(v.begin(),v.end());
         int j = 0;
         for(int i = 0;i< n;i++){
              if(isvowel(tolower(s[i]))){
                 s[i] = v[j++];
              }
         }
         return s;
    }
};