#include <iostream>
#include <math.h>
#define MAX 10

using namespace std;

typedef int Itemtype;

typedef struct
{
	Itemtype item[MAX];
	int front;
	int rear;
	int count;
} Queue;

void Inisialisasi(Queue* q)
{
	q->count = 0;
	q->front = 0;
	q->rear = 0;
}

int Penuh(Queue* q)
{
	return (q->count == MAX);
}

int Kosong(Queue* q)
{
	return (q->count == 0);
}

void Enqueue(Queue* q, Itemtype x)
{
	if (Penuh(q))
		printf("Queue penuh\n");
	else
	{
		q->item[q->rear] = x;
		q->rear = (q->rear+1) % MAX;
		q->count++;
	}
}

Itemtype Dequeue(Queue* q)
{
	Itemtype tmp;
	if (Kosong(q)){
		printf("Queue kosong\n");
		return ' ';
	}
	else
	{
		tmp = q->item[q->front];
		q->front = (q->front+1) % MAX;
		q->count--;
		return tmp;
	}
}

Itemtype Shift(Queue* q, int n, int s)
{
	Itemtype tmp = 0, d;
	// proses merubah desimal menjadi biner
	while (n > 0)
	{

		Enqueue(q, n % 2);
		n = n/2 ;
	}

	// proses mengeluarkan angka sebanyak jumlah shift
	for (int i = 0; i < s; i++){
		d=Dequeue(q);
		Enqueue(q, d);
	}

	//proses merubah biner ke desimal
	int e = 0;
	while (!Kosong(q))
	{
		tmp += Dequeue(q) * pow(2.0, e);
		e++;
	}
	return tmp;
}


int main()
{
	Queue queue;
	Inisialisasi(&queue);
	int bil, shift;
	cout <<"Nama : M.Tirta.B"<<endl;
	cout <<"Kelas: PAGI 2021"<<endl;
	cout <<"NIM  : 552011210"<<endl;
	cout <<"---------------------------------"<<endl;
	cout << "Masukkan bilangan desimal  : ";
	cin >> bil;
	cout << "Masukkan jumlah shift      : ";
	cin >> shift;
	cout << "Bilangan desimal setelah shift adalah : ";
	std::cout << Shift(&queue, bil, shift);
	return 0;
}
