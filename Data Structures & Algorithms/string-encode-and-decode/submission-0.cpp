class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string = "";
        for(auto s:strs){
            int l=s.length();
            encoded_string+=to_string(l);
            encoded_string+='#';
            encoded_string+=s;
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int n=s.length();
        int i=0;
        while(i<n){
            int del=s.find('#',i);
            int len=stoi(s.substr(i,del-i));
            int start = del+1;
            string str = s.substr(start,len);
            ans.push_back(str);
            i=start+len;
        }
        return ans;
    }
};
