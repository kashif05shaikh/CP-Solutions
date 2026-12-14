class Solution {
public:
    string replaceDigits(string s) {
        vector<char> a(27);

        for(int i=1;i<=26;i++)
            a[i]=char('a'+i-1);

        for(int i=1;i<s.size();i+=2) {
            int pos=s[i-1]-'a'+1;
            int num=s[i]-'0';

            s[i]=a[pos+num];
        }

        return s;
    }
};