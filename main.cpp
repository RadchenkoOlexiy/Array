#include <iostream>
using namespace std;
#include "array.h"

int main() 
{
    Array arr;
    arr.setValue(6);
    arr.setValue(60);
    arr.setValue(40);
    arr.showElements();

    cout << "\n" << endl;
    
    Array arr2(0, 0);
    
    cout << "zadaniy rozmir: " << arr2.getSize() << endl;
    cout << "vikoristano : " << arr2.getElemSize() << endl;

    arr2.setValue(10);
    cout << "\npislya dodavannya odnogo elementu (masiv perepovneno):" << endl;
    arr2.showElements();
    cout << "rozmir: " << arr2.getSize() << endl;
    
    arr2.setValue(20);
    arr2.setValue(20);
    cout << "\npislya dodavannya trioh elementiv (masiv perepovneno na drugomu):" << endl;
    arr2.showElements();
    cout << "rozmir: " << arr2.getSize() << endl;

    cout << "\nnoviy rozmir: " << arr2.getSize() << endl;
    cout << "nova kilkist elementiv: " << arr2.getElemSize() << endl;

    arr2.expandArray(10);
    cout << "\npislya rozshirennya rozmiru do 10 elementiv:" << endl;
    cout << "rozmir: " << arr2.getSize() << endl;

    int extraData[] = {100, 189, 125};
    arr2.setArray(extraData, 3);
    cout << "\npislya setArray z 3 novimi elementami:" << endl;
    arr2.showElements();
    cout << "\nfinalniy  rozmir: " << arr2.getSize() << endl;
    cout << "finalna kilkist elementiv: " << arr2.getElemSize() << endl;

    return 0;
}