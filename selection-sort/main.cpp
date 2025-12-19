#include <iostream>
#include <conio.h>
using namespace std;

// Deklarasi
void tukar(int& a, int& b);
void selection_sort_asc(int data[]);
void selection_sort_dsc(int data[]);

int n, pos;

int main()
{
    int a[50], i, j;

    cout << "Masukkan kapasitas array : ";
    cin >> n;

    cout << "Masukkan elemen Array : "; cout << endl;
    for(i = 0; i < n; i++){
        cout << "Masukkan elemen ke-" << i << " : ";
        cin >> a[i];
    }
    cout << endl;

    //before
    cout << "Array sebelum diurutkan : ";
    for(i = 0; i < n; i++){
        cout << " " << a[i];
    }

    // Descending
    selection_sort_dsc(a);
    cout << endl;

    cout << "Array setelah diurutkan turun : ";
    for(i = 0; i < n; i++){
        cout << " " << a[i];
    }

    // Ascending
    selection_sort_asc(a);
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

// DSC
void selection_sort_dsc(int data[]){
    int pos;
    for(int i = 0; i < n-1; i++){
        pos = i;
        for(int j = i + 1; j < n; j++){
            if(data[pos] < data[j] ) pos = j;
        }
        if(pos != i) tukar(data[pos], data[i]);
    }
}

// ASC
void selection_sort_asc(int data[]){
    for(int i = 0; i < n-1; i++){
        pos = i;
        for(int j = i + 1; j < n; j++){
            if(data[pos] > data[j]) pos = j;
        }
        if(pos != i) tukar(data[pos], data[i]);
    }
}

