#include <iostream>
#include <map>
#include <vector>

int main()
{

    int n;
    scanf("%d", &n);

    int m;
    scanf("%d", &m);

    std::vector<std::string> input;
    std::vector<std::pair<int, int>> first_half;       //first half of the TakCode
    std::vector<std::pair<int, int>> second_half;
    std::vector<std::pair<int, int>> points;
    // std::cout << "Taken input\n";
    for (int i = 0; i < n; i++)
    {
        std::string s;
        std::cin >> s;
        input.push_back(s);
    }

    // for (auto i: input){
    //     std::cout<< i << "\n";
    // }
    int count = 0;          // for checking how many columns fit the first half of the pattern
    int counter = 0;        // for testing
    if (n*m <9) {std::cout << 0; return 0;}
    for (int i = 0; i<(n-8); i++)
        for (int j = 0; j<(n-8); j++){
            if (
                // first half of the pattern
                input.at(i).at(j) == '#' &&
                input.at(i+1).at(j) == '#' &&
                input.at(i+2).at(j) == '#' &&
                input.at(i+3).at(j) == '.' &&

                input.at(i).at(j+1) == '#' &&
                input.at(i+1).at(j+1) == '#' &&
                input.at(i+2).at(j+1) == '#' &&
                input.at(i+3).at(j+1) == '.' &&

                input.at(i).at(j+2) == '#' &&
                input.at(i+1).at(j+2) == '#' &&
                input.at(i+2).at(j+2) == '#' &&
                input.at(i+3).at(j+2) == '.' &&

                input.at(i).at(j+3) == '.' &&
                input.at(i+1).at(j+3) == '.' &&
                input.at(i+2).at(j+3) == '.' &&
                input.at(i+3).at(j+3) == '.' &&

                // secpnd half of the pattern

                input.at(i+5).at(j+5) == '.' &&
                input.at(i+6).at(j+5) == '.' &&
                input.at(i+7).at(j+5) == '.' &&
                input.at(i+8).at(j+5) == '.' &&
                
                input.at(i+5).at(j+6) == '.' &&
                input.at(i+6).at(j+6) == '#' &&
                input.at(i+7).at(j+6) == '#' &&
                input.at(i+8).at(j+6) == '#' &&

                input.at(i+5).at(j+7) == '.' &&
                input.at(i+6).at(j+7) == '#' &&
                input.at(i+7).at(j+7) == '#' &&
                input.at(i+8).at(j+7) == '#' &&
                
                input.at(i+5).at(j+8) == '.' &&
                input.at(i+6).at(j+8) == '#' &&
                input.at(i+7).at(j+8) == '#' &&
                input.at(i+8).at(j+8) == '#' 


            ){
                
                // std::cout<< "Found pattern at : " << i+1 << " and: " << j+1 << "\n";
                std::cout<< i+1 << " " << j+1 << "\n";


            }
        }
    

    // for (auto it : second_half)
    // {
    //     std::cout << "x: " << it.first << " y: " << it.second << "\n";
    // }

    // std::cout << count;

    return 0;
}