class Solution {
public:
    int compress(vector<char>& chars) {
       int in = 0;
        
        for(int i = 0;i < chars.size();){
             int count = 0;
             char c = chars[i];
            while(i < chars.size() && chars[i] == c){
                count++;
                i++;
            }
           chars[in] = c;
           in++;
           if(count > 1){
            string s = to_string(count);
            for(int j=  0;j <s.length();j++){
                chars[in] = s[j];
                in++;
            }
           }
        }
        return in;
    }
};