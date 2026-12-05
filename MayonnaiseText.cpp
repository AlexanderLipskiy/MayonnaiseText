#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
#include <filesystem>
#include <limits>

void printLine();
void printOption(std::string option, std::string description);
void printMenu();

void createFile();
void addToFile();
void deleteFile();

int main()
{
	int command;
	printMenu();
	while (true)
	{
		std::cout << "Enter the operation: ";
		if (std::cin >> command)
		{
			if (std::cin.peek() == '\n')
			{
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			}
			else
			{
				std::cin.clear();
				std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
				std::cout << "Error: unknown operation\n";
				continue;
			}
		}
		else
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "Error: unknown operation\n";
			continue;
		}
		switch (command)
		{
			case 1:
				createFile();
				break;
			case 2:
				addToFile();
				break;
			case 3:
				deleteFile();
				break;
			case 0:
				std::cout << "Thanks for using MayonnaiseText!";
				return 0;
			default:
				std::cout << "Error: unknown operation\n";
				break;
		}
	}
}

void printLine()
{
	std::cout << std::setfill('-') << std::setw(25) << "-" << '\n';
	std::cout << std::setfill(' ');
}

void printOption(std::string option, std::string description)
{
	std::cout << std::left << std::setw(10) << option << std::right << std::setw(15) << description << '\n';
}

void printMenu()
{
	printOption("Option", "Description");
	printLine();
	printOption("[1]", "New file");
	printOption("[2]", "Add text");
	printOption("[3]", "Delete file");
	printOption("[0]", "Exit");
}

void createFile()
{
	std::string fileName;
	std::cout << "Enter the name (file.mayo): ";
	std::cin >> fileName;
	if (std::filesystem::exists(fileName))
	{
		std::cout << "File already exists\n\n";
		return;
	}
	std::ofstream file(fileName);
	if (file.is_open())
		std::cout << "Created successfully\n";
	file.close();
	std::cout << '\n';
}

void addToFile()
{
	std::string fileName;
	std::cout << "Enter the name (file.mayo): ";
	std::cin >> fileName;
	if (!std::filesystem::exists(fileName))
	{
		std::cout << "File does not exist\n\n";
		return;
	}
	std::ofstream file(fileName, std::ios::app);
	if (!file.is_open())
	{
		std::cout << "Cannot open the file\n";
		return;
	}
	std::cout << "Enter your text (enter \":end.\" to end input):\n";
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
	std::string line;
	while (std::getline(std::cin, line))
	{
		if (line == ":end.")
			break;
		file << line << '\n';
	}
	file.close();
	std::cout << '\n';
}

void deleteFile()
{
	std::string fileName;
	std::cout << "Enter the name (file.mayo): ";
	std::cin >> fileName;
	if (std::filesystem::remove(fileName))
		std::cout << "Deleted successfully\n";
	else
		std::cout << "Cannot find or delete the file\n";
	std::cout << '\n';
}