class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        map<int,int>m;
        for(auto i : arr1){
            m[i]++;
        }
        vector<int>v;
        for(auto i : arr2){
            if(m.find(i) != m.end()){
                int k = 0;
                while(k < m[i]){
                    v.push_back(i);
                    k++;
                }
                m.erase(i);
            }
        }
        for(auto i : m){
            int k = 0;
            while(k < i.second){
                v.push_back(i.first);
                k++;
            }
        }
         return v;
    }
};