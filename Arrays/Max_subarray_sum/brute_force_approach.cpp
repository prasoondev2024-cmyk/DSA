#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> vec = {1,-2,3,-1,3,-5,4};
    int s = vec.size();
    int max_sum = 0;
    for(int i = 0 ; i<=s ; i++){
        int curr_sum = 0 ;
        for(int j = i ; j <= s ; j++){
            curr_sum += vec[j];
            max_sum = max(curr_sum , max_sum);
        }
    }
    cout << max_sum << endl;
    return 0 ; 
}