#include <iostream>

using namespace std;

int arr[5] = {1,2,3,4,5};
int temp;
void shift_right(int arr[], int m);
void shift_left(int arr[], int m);

int main()
{
    // Before
    cout << "Nilai Sebelum : ";
    for(int i = 0; i < 5; i++){
        cout << " " << arr[i];
    }

    shift_right(arr, 5);
    // After
    cout << "\nNilai Setelah : ";
    for(int i = 0; i < 5; i++){
        cout << " " << arr[i];
    }

    shift_left(arr, 5);
    // After
    cout << "\nNilai Setelah : ";
    for(int i = 0; i < 5; i++){
        cout << " " << arr[i];
    }
    return 0;
}


void shift_right(int arr[], int m){
    temp = arr[m-1];
    for(int i = m - 1; i >= 0; i--){
        arr[i + 1] = arr[i];
    }
    arr[0] = temp;
}

void shift_left(int arr[], int m){
    temp = arr[0];
    for(int i = 1; i < m; i++){
        arr[i - 1] = arr[i];
    }
    arr[m-1] = temp;
}
