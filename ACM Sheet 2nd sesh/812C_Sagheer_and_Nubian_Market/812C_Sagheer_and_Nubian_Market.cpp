#include <iostream>
#include <vector>
#include <algorithm>

int calculateSum(int k, std::vector<int> &prices)
{
    int sum = 0;
    for (int i = 0; i < k; i++)
    {
        sum += prices.at(k);
    }
    return sum;
}

int calculateK(int k, int sum, int &b)
{

    if (sum > b )
    {
        return k/2;
    }
}

int main()
{

    int n;
    scanf("%d", &n);

    int b;
    scanf("%d", &b);

    std::vector<int> prices;
    for (int i = 0; i < n; i++)
    {
        int a;
        scanf("%d", &a);

        prices.push_back(a);
    }

    std::sort(prices.begin(), prices.end());

    int k = n / 2;
    int sum = 0;

    calculateSum(k, prices);

    return 0;
}