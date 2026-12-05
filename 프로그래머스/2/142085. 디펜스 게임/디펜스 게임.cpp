#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(int n, int k, vector<int> enemy) {
    int answer = 0;
    priority_queue<int> store;
    
    for(int i=0; i<enemy.size(); ++i){
        store.push(enemy[i]);
        n -= enemy[i];
        if(n < 0){
            if(k == 0)  return i;
            
            n += store.top();
            store.pop();
            k--;
        }
        answer = i+1;
    }
    
    
    return answer;
}