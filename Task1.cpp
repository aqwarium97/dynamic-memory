#include <iostream>

int* createArray(int size);
void fillArray(int* arrayAdress, int size);
void printArray(int* arrayAdress, int size);
void deleteArray(int* arrayAdress);

int main()
{
	int size{};
	std::cout << "Enter syze of array: ";
	std::cin >> size;

	int* externalArray{ createArray(size) };

	fillArray(externalArray, size);
	printArray(externalArray, size);

	deleteArray(externalArray);

	return EXIT_SUCCESS;
}

int* createArray(int size)
{
	return new int[size] {};
}

void fillArray(int* arrayAdress, int size)
{
	for (int element{}; element < size; ++element)
	{
		std::cout << "arr[" << element << "] = ";
		std::cin >> arrayAdress[element];
	}
}

void printArray(int* arrayAdress, int size)
{
	std::cout << "Enter array: ";
	for (int element{}; element < size; ++element)
	{
		std::cout << arrayAdress[element] << " ";
	}
	std::cout << std::endl;
}

void deleteArray(int* arrayAdress)
{
	delete[] arrayAdress;
}