

#include <iostream>

#include <string> 

#include <Windows.h>


std::string Number()
{
	return "Привет\n";
}
std::string AreYou()
{
	return "Как дела\n";
}
std::string ByeBye()
{
	return "Пока\n";
}

void Hello()
{
	std::cout << Number();
}
void HowAreYou()
{
	std::cout << AreYou();
}
void Bye()
{
	std::cout << ByeBye();
}

int main() 
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8); //		1251
	srand(time(NULL));

		const int SIZE = 3;


		void (*commands[SIZE])() = { &Hello, &HowAreYou, &Bye };

		for (int i = 0; i < SIZE; i++) {
			(*commands[i])();
		}

		return 0;



	return 0;
}