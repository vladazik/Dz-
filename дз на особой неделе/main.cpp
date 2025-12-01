#include <iostream>
#include <Windows.h>
#include <string>
#include <iomanip>
#include <unordered_set>

//----------первый день, второй день---------------

void DynamicMemory();
void Initialization(int& size);
void PrintDynamic(int* (&arr), int& size);
void DeleteArr(int* (&arr));
void EndOfTheArray(int* (&arr), int& size, int& num);
void ArrVoid(int*(&arr), int& size);
void InsertingA_Number(int* (&arr), int& size, int& num, int& index);
void DeletingByIndex(int* (&arr), int& size, int& index);

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	srand(time(NULL));

	DynamicMemory();

	return 0;
}

void ArrVoid(int* (&arr), int& size)
{
	for (int i = 0; i < size; i++)
	{
		arr[i] = rand() % 10;
	}

}

void DynamicMemory()
{
	int size = 5;
	int* arr = new int[size] {};
	int choose = 0, choose2 = 0;
	ArrVoid(arr, size);
	PrintDynamic(arr, size);
	std::cout << "¬ведите число дл€ добавлени€ в конец массива: ";
	std::cin >> choose;
	EndOfTheArray(arr, size, choose);
	PrintDynamic(arr, size);
	system("pause");
	system("cls");

	ArrVoid(arr, size);
	PrintDynamic(arr, size);
	std::cout << "¬ведите число дл€ добавлени€ в массив: ";
	std::cin >> choose;
	std::cout << "¬ведите номер €чейки массива дл€ вставки вашего числа: ";
	std::cin >> choose2;
	InsertingA_Number(arr, size, choose, choose2);
	PrintDynamic(arr, size);
	system("pause");
	system("cls");


	ArrVoid(arr, size);
	PrintDynamic(arr, size);
	std::cout << "¬ведите индекс дл€ удалени€ числа в массиве: ";
	std::cin >> choose2;
	DeletingByIndex(arr, size, choose2);
	PrintDynamic(arr, size);
	system("pause");
	system("cls");

	DeleteArr(arr);

}

void Initialization(int& size)
{
	int* arr = new int[size]{};

}

void PrintDynamic(int* (&arr), int& size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	} 
	std::cout << std::endl;
	
}

void DeleteArr(int* (&arr))
{
	delete[] arr;
}

void EndOfTheArray(int* (&arr), int& size, int& num)
{
	size++;
	int* tempArr = new int[size] {};
	
	for (int i = 0; i < size - 1; i++)
	{
		tempArr[i] = arr[i];
	}
	
	tempArr[size - 1] = num;
	delete[] arr;
	arr = new int[size] {};
	std::swap(tempArr, arr);
	delete[] tempArr;
}

void InsertingA_Number(int* (&arr), int& size, int& num, int& index)
{
	index--;
	size++;
	int* tempArr = new int[size] {};
	for (int i = 0, j = 0; i < size - 1; i++, j++)
	{
		if (i == index)
		{
			tempArr[i] = num;
			j++;
		}
		tempArr[j] = arr[i];
	}
	delete[] arr;
	arr = new int[size] {};
	std::swap(tempArr, arr);
	delete[] tempArr;
}

void DeletingByIndex(int* (&arr), int& size, int& index)
{
	index--;
	size--;
	int* tempArr = new int[size] {};
	for (int i = 0, j = 0; i < size ; i++, j++)
	{
		if (i == index)
		{
			j++;
		}
		tempArr[i] = arr[j];
	}
	delete[] arr;
	arr = new int[size] {};
	std::swap(tempArr, arr);
	delete[] tempArr;
}


 