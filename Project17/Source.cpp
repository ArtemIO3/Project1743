#include <iostream>
#include <thread>
#include <windows.h>
#include <mutex>
using namespace std;
int arr[10]{ 1,2,3,4,5,6,7,8,9,10 };
mutex m;
void Sum1(){
	m.lock();
		int sum = 0;
	for (int i = 0; i < 5; i++)
	{
		sum += arr[i];
	}
	cout << "Sum1: " << sum << endl;
	m.unlock();
};

void Sum2(){
	m.lock();
		int sum = 0;
	for (int i = 5; i < 10; i++)
	{
		sum += arr[i];
	}
	cout << "Sum2: " << sum << endl;
	m.unlock();
};
//int counter = 0;
//mutex m;
//void Increment()
//{
//	m.lock();
//	for (int i = 0; i < 100; i++)
//	{
//		counter++;
//		cout <<"Inc:" << counter << "\t";
//	}
//	cout << endl;
//	cout << endl;
//	m.unlock();
//}
//void Decrement()
//{
//	m.lock();
//	for (int i = 0; i < 10; i++)
//	{
//		counter--;
//		cout <<"Dec:" << counter << "\t";
//	}
//	m.unlock();
//}
int main() {
	setlocale(0, "ru");
	thread t1(Sum1);
	thread t2(Sum2);

	//thread t1(Increment);
	//thread t2(Decrement);

	t1.join();	
	t2.join();	
	return 0;
}