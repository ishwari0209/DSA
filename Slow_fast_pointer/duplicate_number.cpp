#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> vec = {1, 2,3,4,2};
  int slow = 0, fast = 0;
    while(true)
    {
      slow=vec[slow];
        fast=vec[fast];
        fast=vec[fast];
        if(slow==fast)
        {
           slow=0;
            while(slow!=fast)
            {
                slow=vec[slow];
                fast=vec[fast];
            }
            cout<<"Duplicate number is "<<slow<<endl;
            break;
        }


    }
}