#include <iostream>
#include <fstream>
#include <windows.h>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::ifstream fin("array.txt");
	std::string arr;
	int number;
	if (fin.is_open())
	{
		fin >> number;
		int* arr = new int[number];
		for (int i = 0; i < number; i++)
		{
			fin >> arr[i];
		}
		for (int i = number - 1; i >= 0; i--)
		{
			std::cout << arr[i] << " ";
		}

		delete[] arr; 
		fin.close();
	}
	else
	{
		std::cout << "Не удалось открыть файл!";
		return 0;
	}
	std::cout << std::endl;
}