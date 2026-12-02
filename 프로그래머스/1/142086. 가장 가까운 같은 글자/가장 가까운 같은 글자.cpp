#include <string>
#include <vector>

using namespace std;

vector<int> solution(string s) {
    vector<int> answer;
    vector<int> alphabet(26, -1);
    
    for(int i=0; i<s.size(); ++i){
        int current = s[i] - 'a';
        int val = -1;
        
        if(alphabet[current] != -1){
            val = i - alphabet[current];
        }
        
        answer.push_back(val);
        alphabet[current] = i;
    }
    
    return answer;
}