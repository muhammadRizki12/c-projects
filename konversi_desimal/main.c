#include <stdio.h>

// -----
// Deklarasi
int desimal, biner, oktal, hexa, pilihan, MAXSTACK;

typedef int ItemType;

/* Definisi struktur stack */
typedef struct
{
    int Item[300]; /* Array yang berisi data tumpukan */
    int Count; /* menunjukkan indeks data paling atas dari stack
*/
}Stack;

Stack tumpukan;

void InitializeStack(Stack *S)
{
    S->Count = 0;
}

int Empty(Stack *S)
{
    return (S->Count == 0);
}

int Full(Stack *S)
{
    return (S->Count == MAXSTACK);
}

void Push(ItemType x, Stack *S)
{
    if (S->Count==MAXSTACK){
        printf("Stack penuh! Data tidak dapat masuk!");
    }else {
        S->Item[S->Count]=x;
        ++(S->Count);
    }
}

int Pop(Stack *S)
{
    if (S->Count==0)//stack kosong
    {
        printf ("Stack masih kosong!");
    }else{
        --(S->Count);
        return (S->Item[S->Count]);
    }
}

void main(){

    InitializeStack(&tumpukan);

    printf("Masukkan nilai desimal : ");
    scanf("%d", &desimal);

    while(pilihan != 4){
        printf("KONVERSI DESIMAL\n");
        printf("1. Desimal ke Biner\n");
        printf("2. Desimal ke Oktal\n");
        printf("3. Desimal ke Heksa\n");
        printf("4. Exit\n");
        printf("Masukkan Pilihan : ");
        scanf("%d", &pilihan);printf("\n");

        // Pilihan
        switch(pilihan){
        case 1:
            printf("Hasil konversi Biner : ");
            desimal_to_biner(desimal);printf("\n\n");
            break;
        case 2:
            printf("Hasil konversi Oktal : ");
            desimal_to_oktal(desimal);printf("\n\n");
            break;
        case 3:
            printf("Hasil konversi Hexa : ");
            desimal_to_hexa(desimal);printf("\n\n");
            break;
        case 4:
            break;
        }
    }
}

void desimal_to_biner(int desimal){
    for(int i = 1; desimal > 0; desimal/=2, i++){
        // Index
        MAXSTACK = i;
        biner = desimal % 2;
        Push(biner, &tumpukan);
    }
    for(int i=MAXSTACK; i>0;i--)
    {
        printf("%d", Pop(&tumpukan));
    }
}

void desimal_to_oktal(int desimal){
    for(int i = 1; desimal > 0; desimal/=8, i++){
        // Index
        MAXSTACK = i;
        oktal = desimal % 8;
        Push(oktal, &tumpukan);
    }
    for(int i=MAXSTACK; i>0;i--)
    {
        printf("%d", Pop(&tumpukan));
    }
}

void desimal_to_hexa(int desimal){
    int p;
    for(int i = 1; desimal > 0; desimal/=16, i++){
        // Index
        MAXSTACK = i;
        hexa = desimal % 16;
        Push(hexa, &tumpukan);
    }
    for(int i=MAXSTACK; i>0;i--)
    {
        p = Pop(&tumpukan);

 		if(p<=9) printf("%d",p);
 		else if(p==10) printf("A");
		else if(p==11) printf("B");
		else if(p==12) printf("C");
 		else if(p==13) printf("D");
 		else if(p==14) printf("E");
 		else if(p==15) printf("F");
    }
}
