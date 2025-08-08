

#include <iostream>
using namespace std;

int main()
{
    int n=0;

    int i = 1;
    while (i <= 4) {
        int j = 1;
        while (j <= i) {
            n++;
            cout << n << " ";
            j++;
        }
        cout << endl;
        i++;
    }

    return 0;
}

/*for (int i = 1;i <= 4;i++) {
        for (int j = 1;j <= i ;j++) {
            n++;
            cout << n << " ";
        }
        cout << endl;
    }*/