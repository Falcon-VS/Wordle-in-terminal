#include <iostream>
#include <cstdlib>
#include <ctime>
#include <fstream>
#include <string>
#include <cstdio>
#include <vector>

#define WORDS 2343

std::string target(){
	srand(time(0));
	int random = rand() % WORDS;

	std::ifstream file("../src/target.txt");
	if(!file.is_open())
		std::cout <<"Unable to open target.txt for reading" << std::endl;

	std::string text;
	std::vector<std::string> words = {};
	while(std::getline(file,text)){
		words.push_back(text);
	}

	return words[random];
}
