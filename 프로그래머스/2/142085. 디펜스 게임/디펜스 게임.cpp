#include <string>
#include <vector>
#include <queue>

using namespace std;

int solution(int n, int k, vector<int> enemy) {
    priority_queue<int> store;
    
    for(int i=0; i<enemy.size(); ++i){
        n -= enemy[i];
        store.push(enemy[i]);
        
        if(n < 0){
            if(k <= 0)  return i;
            
            n += store.top();
            store.pop();
            k--;
        }
    }
    
    return enemy.size();
}