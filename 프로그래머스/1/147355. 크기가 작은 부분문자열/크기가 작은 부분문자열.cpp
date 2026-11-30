#include <string>
#include <vector>
#include <iostream>

using namespace std;

int solution(string t, string p) {
    long long intP = stoll(p);
    
    int cnt = 0;
    for(int i=0; i<t.size()-p.size()+1; ++i){
        string tmp = t.substr(i, p.size());
        long long intTmp = stoll(tmp);
        
        if(intTmp <= intP)  cnt++;
    }
    
    
    return cnt;
}