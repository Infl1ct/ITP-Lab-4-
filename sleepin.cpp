#include <iostream>

using namespace std;

int main(){
    bool weekday = true ,vacation= false;
    int W, V;

    cout << "Enter 1 if it is not a weekday otherwise enter 0" << endl;
    cin >> W;

    if (W == 1){
        weekday = false;
    }

    cout << "Enter 1 if we are on vacation otherwise enter 0" << endl;
    cin >> V;

    if (V == 1){
        vacation = true;
    }

    if (vacation == true || weekday == false){
        cout << "True (we sleep in)" << endl;
    }
    else{
        cout << "False" << endl;
    }

    return 0;
}
