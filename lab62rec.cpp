#include <iostream>
#include <iomanip>
using namespace std;

void Create(int* a, const int size, const int Low, const int High, int i)
{
a[i] = Low + rand() % (High-Low+1);
if (i<size-1)
Create(a, size, Low, High, i+1);
}


void Print(int* a, const int size, int i)
{
cout << "a[" << setw(2) << i << " ] = " << setw(4) << a[i] << endl;
if (i<size-1)
Print(a, size, i+1);
else
cout << endl;
}

int sum(int* a, const int size, int i, int S){
    if (i%2 !=0)
    S += a[i];
return  (i<size -1) ? a[i] +sum(a, size, i+1, S) : 0;
} 

int main() {
    srand((unsigned)time(NULL)); 

    int n;
    cout << "n = "; cin >> n;

    int* a = new int [n];
    int Low = -20;
int High = 20;

Create(a, n, Low, High, 0);
Print(a, n, 0);
cout << endl;

    cout << "S = "<< sum(a, n, 0, 0);
    delete [] a;
return 0;
}