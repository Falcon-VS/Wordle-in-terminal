#include <fstream>
#include <string>
#include <vector>
#include <cstdio>
#include <iostream>

std::vector<std::string> wordlist(){
	std::ifstream file("../src/words.txt");
	if(!file.is_open()){
		std::cout << "Unable to open words.txt for reading" << std::endl;
	}
	std::string text;
	std::vector<std::string> words = {};
	while(std::getline(file,text)){
		words.push_back(text);
	}
	return words;
}

std::string wordfinder(std::string target){
	std::vector<std::string> words = wordlist();
    int l = 0;
	int r = words.size();
	
	while(l<r-1){
		int mid = l+ (r-l)/2;
		if(words[mid]>target) r = mid;
		else l = mid;
	}

	if(words[l]==target) return target;
	else return "Invalid Word";
}
