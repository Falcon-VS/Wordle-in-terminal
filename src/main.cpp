#include <bits/stdc++.h>
#include "print.h"
#include "words.h"
#include "target.h"
#include "logic.h"

int main(){
	std::string targetx = target();
	int i=0;
	while(i<6){
		std::cout << "Try" << i << "::\n";
		std::cout << "Enter word:\t";
		std::string word;
		std::cin >> word;
		word = wordfinder(word);
		while(word=="Invalid Word"){
			print_red(word);
			std::cout << "Enter valid word:\t";
			std::cin >> word;
			word = wordfinder(word);
		}
		std::vector<int> test = non_cmp(word,targetx);
		std::cout << "           \t";
		for(int i=0;i<5;i++){
			if(test[i]==0) print_white(word[i]);
			else if(test[i]==1) print_yellow(word[i]);
			else if(test[i]==-1) print_green(word[i]);
		}
		std::cout << std::endl;
		i++;
		int count = 0;
		for(int i=0;i<5;i++){
			if(test[i]!=-1) count = 1;
		}
		if(count==0) break;
	}
	if(i==6) std::cout << targetx << std::endl;
	
}
