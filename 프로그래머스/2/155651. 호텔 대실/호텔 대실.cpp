#include <string>
#include <vector>
#include <iostream>

using namespace std;

int solution(vector<vector<string>> book_time) {
    int answer = 0;
    vector<int> time(1540, 0);
    
    for(auto s : book_time){
        int sH = stoi(s[0].substr(0,2));
        int sM = stoi(s[0].substr(3,2));
        int eH = stoi(s[1].substr(0,2));
        int eM = stoi(s[1].substr(3,2));
        
        int start = sH*60 + sM;
        int end = eH *60 + eM;
        
        for(int i=start; i<end+10; ++i){
            time[i] = time[i] + 1;
            if(answer < time[i])    answer = time[i];
        }
    }
    
    return answer;
}