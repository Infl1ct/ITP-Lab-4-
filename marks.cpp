#include <iostream>

using namespace std;

int main(){
    int nts, fsc;
    cout << "Enter your NTS and FSc percentage" << endl;
    cin >> nts >> fsc;

    if (fsc > 70){
        cout << "You have been granted a seat at Oxford University for ";
        if (nts > 70){
            cout << "IT" << endl;
        }
        else if (nts > 60){
            cout << "Electroncs" << endl;
        }
        else if (nts > 50){
            cout << "Telecommunication" << endl;
        }
    }
    else if (nts > 50){
        cout << "You have been granted a seat at MIT for ";
        if (fsc >= 60){
            cout << "IT" << endl;
        }
        else if (fsc >= 50){
            cout << "Chemical" << endl;
        }
        else if (fsc > 40){
            cout << "Computer" << endl;
        }
    }

    return 0;
}