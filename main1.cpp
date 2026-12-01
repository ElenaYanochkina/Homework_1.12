#include <iostream>
#include <windows.h>
#include <fstream>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::ifstream fin("list.txt");
	std::string word;
	if (fin.is_open())
	{
		while (!(fin >> word).eof())
		{
			std::cout << word << std::endl;
		}
	}
	else
	{
		std::cout << "Не удалось открыть файл!";
		return 0;
	}
	return 0;
}
