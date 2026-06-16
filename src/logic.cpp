#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>

#include "words.h"
#include "target.h"

std::vector<int> correct_cmp(std::string word,std::string target){
	std::vector<int>v(5,0);
	for(int i=0;i<5;i++){
		if(word[i]==target[i])
			v[i] = -1;
	}
	return v;
}

std::vector<int> non_cmp(std::string word,std::string target){
	std::vector<int> v = correct_cmp(word,target);
	std::unordered_map<char,int> mptarget;
    for(int i = 0; i < 5; ++i){
        if (v[i] != -1) {               // only non-green target positions
            mptarget[target[i]]++;
        }
    }

    for(int i = 0; i < 5; ++i){
        if (v[i] == 0) {                // not green yet
            auto it = mptarget.find(word[i]);
            if (it != mptarget.end() && it->second > 0) {
                v[i] = 1;               // yellow
                it->second--;
            }
        }
    }
    return v;}
