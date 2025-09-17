#include <iostream>

using namespace std;

int main(){
    int num, last;
    cout << "Enter number " << endl;
    cin >> num;
    
    while ((num != 7) && (num != 0) && (num != -7)){
        if (num < 0){
            cout << "Number is not divisbile by 7" << endl;
            return 0;
        }
        
        last = num % 10;
        num = (int) num / 10;
        num = num - (last*2);
        cout << num << endl;
    }
    return 0;
}