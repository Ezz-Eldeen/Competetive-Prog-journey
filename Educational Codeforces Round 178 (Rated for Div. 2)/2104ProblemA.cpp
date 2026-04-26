#include <iostream> 

int main(){

    int t; 
    std::cin >> t;

    while(t--){

        int a;
        std::cin>> a;
        int b;
        std::cin>> b;
        int c;
        std::cin>> c;

        if (((c-abs(a-b))>-1 && !(c-abs(a-b))%2))
            std::cout << "YES";
        else 
            std::cout<< "NO";
    }


    return 0;
}