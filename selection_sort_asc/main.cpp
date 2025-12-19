#include <iostream>

using namespace std;

// Deklarasi
int pos, data[6] = {22, 10, 15, 3, 8, 2};

void tukar(int& a, int& b);
void selection_sort(int data[]);

int main()
{
    cout << "Nilai array sebelum diurutkan : \n";
    for(int i = 0; i < 6; i++){
        cout << data[i] << " ";
    }
    cout << endl;

    selection_sort(data);
    cout << "Nilai array setelah diurutkan Ascending: \n";
    for(int i = 0; i < 6; i++){
        cout << data[i] << " ";
    }

    return 0;
}

void tukar(int& a, int& b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void selection_sort(int data[]){
    for(int i = 0; i < 6-1; i++){
        pos = i;
        for(int j = i + 1; j < 6; j++){
            if(data[pos] > data[j]) pos = j;
        }
        if(pos != i) tukar(data[pos], data[i]);
    }
}
