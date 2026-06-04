#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> vec = {-2,1,-3,4,-1,2,1,-5,4};
    int max_sum = 0;
    int curr_sum = 0 ;
    for(int i : vec ){
        curr_sum += i;
        max_sum = max(curr_sum , max_sum);

        if(curr_sum < 0){
            curr_sum = 0 ;
        }
    

    }
    cout << max_sum << endl;
}