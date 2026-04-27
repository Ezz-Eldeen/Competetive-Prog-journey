#include <iostream> 
#include <string>

int n, k; 

void recursiveFunction(std::string& current, int ones_left, int zeroes_left){

        if (current.size() == static_cast<size_t>(n)){
            std::cout<< current<<"\n";
            return;
        }
        
        if (ones_left>0){

            current.push_back('1');
            recursiveFunction(current, ones_left-1, zeroes_left);
            current.pop_back();
        }

        if (zeroes_left>0){

            current.push_back('0');
            recursiveFunction(current, ones_left, zeroes_left-1);
            current.pop_back();
        }




}

int solve(){


    scanf("%d",&n);
    scanf("%d", &k);

// printf(" %d %d ", n, k);

    std::string current = "";
    std::cout<< "The bit patterns are" <<"\n";

    recursiveFunction(current, k, n-k);

    return 0;

}

int main(){
    int t;
    scanf("%d", &t);


    for (int i = 0; i < t; i++) {
        // Only print a blank line if it's NOT the first test case.
        // This guarantees a blank line BETWEEN outputs, but none at the very end.
        if (i > 0) {
            std::cout << "\n";
        }
        solve();
    }
    
    return 0;
}