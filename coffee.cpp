#include <iostream>

using namespace std;

int main(){
    string coffee, size;
    double T=1;

    cout << "Press B for Black Coffee or W for White Coffee" << endl;
    cin >> coffee;

    cout << "Choose your cup size. M for Manual or D for Double." << endl;
    cin >> size;

    if (size == "D"){
        T = 1.5;
    }

    if (coffee == "B"){
        cout << "Put Water for " << 20*T << " minutes" << endl;
        cout << "Sugar\t" << 20*T << endl;
        cout << "Mix Well for " << 25*T << " minutes" << endl;
        cout << "Add Coffee for " << 15*T << " minutes" << endl;
        cout << "Mix Well for " << 25*T << " minutes" << endl;
    }
    else if (coffee == "W"){
        cout << "Put Water for " << 15*T << " minutes" << endl;
        cout << "Sugar\t" << 15*T << endl;
        cout << "Mix Well for " << 20*T << " minutes" << endl;
        cout << "Add Coffee for " << 2*T << " minutes" << endl;
        cout << "Add Milk for " << 4*T << " minutes" << endl;
        cout << "Mix Well for " << 20*T << " minutes" << endl;
    }
    
    return 0;
}