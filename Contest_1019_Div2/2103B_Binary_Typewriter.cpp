#include <iostream>


int solve()
{

    int n;
    scanf("%d", &n);

    int count = 0;
    std::string s;

    // scanf("%s", &s);
    std::cin >> s;
    s = '0' + s;

    for (int i = 1; i <= n; i++)
    {

        if (s[i] != s[i-1]){
            count++;                //count number of finger switches
        }
    }

    if (count == 2) count--;       // if only two switches happen then max switches after any reversal is 1

    else if (count>2){
        count -=2;                 // max switches that can be reduced by any other reversal is 2 
    }                              
    
      
    
    return n + count;
}

int main()
{
    int t;
    scanf("%d", &t);
    while (t--)
    {
        std::cout << solve() << "\n";
    }
    return 0;
}