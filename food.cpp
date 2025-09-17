#include <iostream>

using namespace std;

int main(){
    int type, i, quantity, sum=0;
    string choice;
    cout << "Enter number of food types you want to order (1-4)" << endl;
    cin >> type;

    for (i = 1; i <= type; i++){
        cout << "Enter food choice (B, F, P or S)" << endl;
        cin >> choice;
        cout << "Enter quantity" << endl;
        cin >> quantity;
        if (choice == "B"){
            sum = sum + (quantity*200);
        }
        else if (choice == "F"){
            sum = sum + (quantity*50);
        }
        else if (choice == "P"){
            sum = sum + (quantity*500);
        }
        else if (choice == "S"){
            sum = sum + (quantity*150);
        }
        else{
            cout << "Wrong food type entered." << endl;
            return 0;
        }
    }

    cout << "Total charges: " << sum << endl;
    return 0;
}