#include <iostream>
#include <cstdlib>

void binary_search(const int* arr, const int size, const int point) {
	int first{};
	int last{ size - 1 };

	while (first < last) {
		int mid{ (first + last) / 2 };
		if (arr[mid] <= point) { first = mid + 1; }
		else { last = mid; }
	}

	std::cout << "Количество элементов в массиве больших, чем " << point << ": " << size - first << std::endl;
}

int main() {
	setlocale(LC_ALL, "RU");

	const int size{ 9 };
	const int arr[size]{ 14, 16, 19, 32, 32, 32, 56, 69, 72 };
	int point{};

	std::cout << "Введите точку отсчёта: ";
	std::cin >> point;

	if (arr[size - 1] <= point) {
		std::cout << "Количество элементов в массиве больших, чем " << point << ": " << 0 << std::endl;
		return 0;
	}
	
	binary_search(arr, size, point);
	
	return EXIT_SUCCESS;
}