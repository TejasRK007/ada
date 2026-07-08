#include <iostream>
using namespace std;

int bad = 4;

// fake API
bool isBadVersion(int version){

    return version >= bad;
}

int firstBadVersion(int n){

    int low = 1;
    int high = n;

    while(low < high){

        int mid = low + (high - low) / 2;

        if(isBadVersion(mid)){

            high = mid;
        }

        else{

            low = mid + 1;
        }
    }

    return low;
}

int main(){

    int n = 5;

    cout << firstBadVersion(n);

    return 0;
}

// Time Complexity: O(log n)
