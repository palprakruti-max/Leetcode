class Solution {
public:
    bool check(int freqt[],int freqs[])
    {
        for(int i=0;i<256;i++)
        {
            if(freqs[i]<freqt[i])
            {return false;}
        }
        return true;
    }
    string minWindow(string s, string t) {
        int tlen=t.length();
        int slen=s.length();
        int freqt[256]={0};
        int freqs[256]={0};
        int len=0;
        int res=INT_MAX;
        string win="";
        int start=0;
        for(int i=0;i<tlen;i++)
        {
            freqt[t[i]]++;
        }
        int high=0;
        int low=0;
        for(high=0;high<slen;high++)
        {
            freqs[s[high]]++;

            while(check(freqt,freqs))
            {
                len=high-low+1;
                if(res>len)
                {
                    res=len;
                    start=low;
                }
                
                freqs[s[low]]--;
                low++;
            }
        
            
        }
     
       if(res==INT_MAX)
       return "";
       else
       return s.substr(start,res);
    }
       
};