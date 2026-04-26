#include <iostream>
#include <vector> 

int solve()
{

    int n;
    scanf("%d", &n);

    int k;
    scanf("%d", &k);

    std::vector<int> input;

    long long left = n/3;
    long long right = 2*n/3;

    for (int i = 0; i < n; i++)
    {
        int a;
        scanf("%d", &a);
        input.push_back(a);
    }

    for(int i =0; i<n; i++){

        // if 

    }
    
    return 0;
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