#include <string>
#include <vector>

using namespace std;

int solution(vector<vector<string>> book_time) {
    int answer = 0;
    vector<int> time(1450, 0);
    
    for(auto s : book_time){
        int sH = stoi(s[0].substr(0,2));
        int sM = stoi(s[0].substr(3,2));
        int eH = stoi(s[1].substr(0,2));
        int eM = stoi(s[1].substr(3,2));
        
        int start = sH*60 + sM;
        int end = eH *60 + eM;
        
        time[start]++;
        time[end+10]--;
        
    }
    
    int sum = 0;
    for(auto change : time){
        sum += change;
        if(answer < sum)    answer = sum;
    }

    
    return answer;
}