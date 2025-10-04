#include<iostream>
#include<algorithm>


int main()
{
	setlocale(LC_ALL, "ru");
	
	int count = 0;
	std::cout << "Введите точку отсчета: ";
	std::cin >> count; 
	int result_count = 0;
	{
		int arr[9] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
		int* ptr = std::lower_bound(&arr[0], &arr[9 - 1], count);
		result_count = ptr - arr;
	}

	std::cout << "Количество элементов в массиве больших, чем "<<count<<": " << result_count << std::endl;
	return EXIT_SUCCESS;
}