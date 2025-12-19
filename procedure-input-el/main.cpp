#include <iostream>

using namespace std;

// Deklarasi
int A[100], K;
void Baca_Larik(int M, int A[]);

int main()
{
    cout << "Masukkan jumlah Elemen larik(<100): ";
    cin >> K;
    Baca_Larik(K, A);
    for(int i = 0; i < K; i++){
        cout << A[i];
    }
    return 0;
}

void Baca_Larik(int M, int A[]){
    for(int i = 0; i < M; i++){
        cout << "/nMasukkan elemen ke-" << i << ": " ;
        cin >> A[i];
    }
}
