#include <stdio.h>
#include <stdlib.h>

// Deklarasi
int data[], n;



int main()
{
   // input n
   printf("Input nilai batas array : ");
   scanf("%d", &n);

   // Input Elemen
   printf("\nMasukkan nilai setiap elemen \n");
   for(int i = 0; i < n; i++){
        printf("elemen ke-%d : ", i);
        scanf("%d", &data[i]);
   }

// before
    printf("\nSebelum diurutkan \n");
   for(int i = 0; i < n; i++){
        printf("elemen ke-%d --> %d \n", i, data[i]);
   }

   buuble_sort_asc(data);
   // before
   printf("\nSetelah diurutkan\n");
   for(int i = 0; i < n; i++){
        printf("elemen ke-%d --> %d \n", i, data[i]);
   }

}


void buuble_sort_asc(int data[]){
    for(int i = 0; i < n; i++){
        for(int j = 0; i < n-1; i++){
            if(data[j] > data[j+1]){
                tukar(&data[j], &data[j-1]);
            }
        }
    }
}

void tukar(int *a, int *b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}
