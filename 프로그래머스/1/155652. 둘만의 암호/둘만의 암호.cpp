#include <string>
#include <vector>
#include <iostream>

using namespace std;

int alphabet[26];
string solution(string s, string skip, int index) {
    string answer = "";
    
    for(int i=0; i<skip.size(); ++i){
        int idx = skip[i] - 'a';
        alphabet[idx] = 1;
    }
    
    for(int i=0; i<s.size(); ++i){
        int next = s[i] - 'a';
        for(int step=0; step<index; ++step){
            next = (next + 1) % 26;
            while(alphabet[next])
                next = (next + 1) % 26;
        }
        s[i] = next + 'a';
    }
    
    return s;
}