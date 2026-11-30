class Solution {
public:
    bool isPalindrome(string s) {
        int n =s.size();
        int st=0;
        int end=n-1;

        while(st<end)
        {
            if(!((s[st]>='a' && s[st]<='z') || (s[st]>='A' && s[st]<='Z') 
            || (s[st]>='0' && s[st]<='9')))
            {
                st++;
                continue;
            }
            if(!((s[end]>='a' && s[end]<='z') || (s[end]>='A' && s[end]<='Z') 
            || (s[end]>='0' && s[end]<='9')))
            {
                end--;
                continue;
            }
            
            char a= s[st];
            char b= s[end];

           if(a>='A' && a<='Z')
            { 
                a=a+32;
            }
           if(b>='A' && b<='Z')
           {
                 b=b+32;
           }
            if(a!=b)
            return false;

            st++;
            end--;
        }
        return true;
    }

};
