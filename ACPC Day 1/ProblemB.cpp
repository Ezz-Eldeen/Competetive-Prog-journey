#include <iostream> 


int main() {

    int t; 
    scanf("%d", &t);
    while (t--){
        
        long long n; 
        scanf("%d", &n);

        long long m; 
        scanf("%d", &m);

        if (n==m)
            std::cout<< 1;
        else if(n > m && n%m==0)
            std::cout<< n/m;
        else if(m>n && m%n ==0)
            std::cout << m/n;
        else 
            std::cout << m*n;
    }

    return 0;
}