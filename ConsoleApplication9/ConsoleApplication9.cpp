#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Vvedit 4 znachne Number: ";
    cin >> n;
        
    int t = (n / 100) % 10;

    switch(t) {
        case 0: cout << "Null"; break;
        case 1: cout << "Odyn"; break;
        case 2: cout << "Dwa"; break;
        case 3: cout << "Try"; break;
        case 4: cout << "Chotyry"; break;
        case 5: cout << "Piat"; break;
        case 6: cout << "Schist"; break;
        case 7: cout << "Sim"; break;
        case 8: cout << "Visim"; break;
        case 9: cout << "Deviat"; break;
        default: cout << "Misstake";
    }
    cout << endl;

   
int K;
    long long factorial = 1;
    int i = 1;

    cout << "Vvedit Number: ";
    cin >> K;

    while (i <= K) {
        factorial *= i;
        i++;
    }

    cout << "Faktorial = " << factorial;
}