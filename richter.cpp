#include <iostream>

using namespace std;

int main(){
    double n;
    cout << "Enter Richter Scale Number of the earthquake" << endl;
    cin >> n;

    if (n < 5){
        cout << "Little to no damage" << endl;
    }
    else if (n < 5.5){
        cout << "Some damage" << endl;
    }
    else if (n < 6.5){
        cout << "Serious damage: walls may crack or fall" << endl;
    }
    else if (n < 7.5){
        cout << "Disaster: House and Buildings may collapse" << endl;
    }
    else{
        cout << "Catastrophe: most buildings destroyed" << endl;
    }

    return 0;
}