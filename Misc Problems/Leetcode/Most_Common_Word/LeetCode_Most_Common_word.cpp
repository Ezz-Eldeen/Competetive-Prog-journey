#include <iostream>
#include <string> 
#include <vector> 
#include <algorithm>
#include <cctype>
#include <unordered_map>
#include <unordered_set>

class Solution {
public:

    std::vector<std::string> tokenize(std::string& s){
        std::vector<std::string> tokens;
        size_t start = s.find_first_not_of(" ");
        size_t end = start +1;
        
        while (start != end){
            if(!std::ispunct(s[start]) && !(s[start] == ' ')){
                std::tolower(s[start]);
                start++;
                end++;
            }
            else if ((s[start] == ' ')){
                start = s.find_first_not_of(" ", end);
                end =   
            }
        }
        
        while (end !=std::string::npos){
            std::string token = s.substr(start, end-start);
            token = std::erase(std::remove_if(token.begin(), token.end(), [](unsigned char c){
                return !std::isalnum();
            }), token.end()
            );
            tokens.push_back(token);
            start = (end + 1); // this has one major flaw:
            // it always assumes there's only one whitespace character
            end = s.find(" ", start);
        }
            std::string token = s.substr(start);
            token = std::erase(std::remove_if(token.begin(), token.end(), [](unsigned char c){
                return !std::isalnum();
            }), token.end()
            );

            tokens.push_back(token);
        return tokens;
    }
    std::string mostCommonWord(std::string paragraph, std::vector<string>& banned) {

        std::<unordered_set> banned_set;
        std::<unordered_map> frequency_map;
        std::vector<std::string> tokens = tokenize(paragraph);

        for (const std::string word : banned){

            banned_set.insert(word);

        }

        for (const std::string token : tokens){

            if (!banned.count(token)){
                frequency_map[token]++; 
            }
        }

        std::cout<< std::maxElement(frequency_map.begin(), frequency_map.end())->first <<std::"\n";



    }
};