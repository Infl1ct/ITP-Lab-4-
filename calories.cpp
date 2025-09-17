#include <iostream>

using namespace std;

int main(){
    int calories, fat, cal_from_fat;
    double percent;
    cout << "Enter the calories and fat" << endl;
    cin >> calories >> fat;

    while ((fat < 0) || (calories < 0)){
        cout << "Fat and calories must not be less than 0.\nEnter calories and fat" << endl;
        cin >> calories >> fat;
    }

    cal_from_fat = fat*9;
    cout << cal_from_fat << endl;
    if (cal_from_fat > calories){
        cout << "Calories or Fat were entered incorrectly" << endl;
        return 0;
    }

    percent =  (((double) cal_from_fat / calories)*100);
    cout << percent << endl;
    if (percent < 30){
        cout << "The food is low in fat" << endl;    
    }
    else{
        cout << "The food has " << percent << "% calories from fat" << endl;
    }
    return 0;
}