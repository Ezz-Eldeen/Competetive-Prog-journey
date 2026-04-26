#include <iostream>
#include <unordered_set>

int solve()
{

    int n;
    scanf("%d", &n);

    std::unordered_set<int> sequence;
    for (int i = 0; i < n; i++)
    {
        int a;
        scanf("%d", &a);

        sequence.insert(a);

    }
    
    return sequence.size();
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