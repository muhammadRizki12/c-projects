#include <iostream>
#include <conio.h>
using namespace std;

// deklarasi
void tukar(int& a, int & b);
void exchange_sort_asc(int data[]);
void exchange_sort_dsc(int data[]);

int n;

int main()
{
    int a[50], i, j;

    cout << "Masukkan kapasitas array : ";
    cin >> n;

    cout << "Masukkan elemen Array: "; cout << endl;
    for(i = 0; i < n; i++){
        cout << "Masukkan elemen ke-" << i << " : ";
        cin >> a[i];
    }
    cout << endl;

    // Before
    cout << "Array sebelum diurutkan : ";
    for(i = 0; i < n; i++){
        cout << " " << a[i];
    }

    // Descending
    exchange_sort_dsc(a);
    cout << endl;

    cout << "Array setelah diurutkan turun : ";
    for(i = 0; i < n; i++){
        cout << " " << a[i];
    }

    // Ascending
    exchange_sort_asc(a);
    cout << endl;

    cout << "Array setelah diurutkan naik : ";
    for(i = 0; i < n; i++){
        cout << " " << a[i];
    }

    getch();
    return 0;
}

void tukar(int& a, int& b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void exchange_sort_dsc(int data[]){
    int i, j;
    for(i = 0; i < (n-1); i++){
        for(j = (i + 1); j < n; j++){
            if(data[i] < data[j]) tukar(data[i], data[j]);
        }
    }
}

void exchange_sort_asc(int data[]){
    int i, j;
    for(i = 0; i < (n-1); i++){
        for(j = (i + 1); j < n; j++){
            if(data[i] > data[j]) tukar(data[i], data[j]);
        }
    }
}
