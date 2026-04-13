#include <iostream>
#include <windows.h>


void powerexpo (int value, int power) 
{
	int result = 1;

	for (int i = 0; i < power; i++)
	{
		result *= value;
	}
	std::cout << value << " в степени " << power << " = " << result << std::endl;
}

int main(int argc, char** argv) 
{
	SetConsoleCP(65001);
	SetConsoleOutputCP(65001);

	powerexpo(5, 2);
	powerexpo(3, 3);
	powerexpo(4, 4);	

	return 0;
}


	
	


	
	/*int value = 5, power = 2, result = 1;

	for (int i = 0; i < power; i++)
	{
		result *= value;
	}

	std::cout << value << " в степени " << power << " = " << result << std::endl;

	value = 3;
	power = 3;
	result = 1;

	for (int i = 0;i < power; i++)
	{
		result *= value;
	}

	std::cout << value << " в степени " << power << " = " << result << std::endl;

	value = 4;
	power = 4;
	result = 1;

	for (int i = 0; i < power; i++) 
	{
		result *= value;	
	}

	std::cout << value << " в степени " << power << " = " << result << std::endl;

	return 0;
}*/
	
