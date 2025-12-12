

#include <iostream>
using namespace std;



int main()
{


    setlocale(0, "");
    /*int y = 1;

    int x = 0;

    while ( y != 0 ) {
        cin >> y;

        x += y;

    }

    

    cout << x;*/


    /*int y = 1;

    
    cin >> y;
    while (y != 0) {
        cout << y << endl;


        y -= 1;
        

    }*/


    /*int y = 1;
    int i;

    cin >> i;

    while (y <= 10) {

        cout << i << "*" << y << "=" << i * y << endl;

        y += 1;

    }*/

    /*int y = 1;

    int x = 0;

    int z = 0;

    while (y != 0) {
        cin >> y;


        z += 1;

        x += y;



    }

     

    cout << x << endl << z;*/



   /* int y = 1;

    int x = 0;

    int z = 0;

    while (y != 0) {
        cin >> y;


        z += 1;

        x += y;



    }
    z -= 1;
    cout << x / z;*/


    int x = 1;
    int y;
    while (x == 1){
        cin >> y;
        if (y == 321) {
            cout << "Пароль верный!!\n";
            x -= 1;
        }
        else {
            cout << "Пароль неверный!!!!\n";
        }
    
    }




    

    return 0;
}

