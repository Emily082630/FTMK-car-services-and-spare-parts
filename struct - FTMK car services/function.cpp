#include <iostream>
using namespace std;

float calculateItemPrice(int itemcode, int quantity) {
    float total = 0.00;


    switch (itemcode) {
    case 1:total = quantity * 25.0; break;
    case 2:total = quantity * 5.5; break;
    case 3:total = quantity * 200; break;
    case 4:total = quantity * 150; break;
    case 5:total = quantity * 80; break;
    case 6:total = quantity * 30; break;
    default:
        cout << "enter a vaild item code" << endl;

        return 0;
    }//end swtich case

    return total;
}



