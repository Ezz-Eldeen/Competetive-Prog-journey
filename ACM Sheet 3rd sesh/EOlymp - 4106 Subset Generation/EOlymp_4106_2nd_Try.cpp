#include <iostream>
#include <vector>

void recursiveFunction(int index, std::vector<int>& nums, std::vector<std::vector<int>>& Subsets,  std::vector<int>& currentSubset)
{

    // Imagine this as an "N-ary tree", meaning each node has n branches (Plus the "Phi" option)
    // Each time I choose a number (from phi (nothing) to n), I traverse one step down the tree
    // Until I make n choices (because the maximum string is n chars). Meaning, when I finish
    // I would have decided whether to take or leave all n numbers from 1->n (order doesn't matter)
    // after choosing a specific choice for each number, n times, I want to choose another number for only
    // my last choice and keep the rest as is, so I'll "Backtrack", or remove my last choice, and replace it with another one. 
    // And repeat Until I exhaust all choices (n choices) for the last element for this specific element configuration. 
    // Now I want to repeat this process, but instead of keeping the number before the last as it was, I'm going to explore 
    // it's next possiblity too, e.g.( if currentSubset[-2] was "Phi" before, it'll be 1 now) and I'll again, explore all possiblities 
    // for the final element until it I've covered all possiblites for this specific element configuration (again, order doesn't matter here)
    

    // Since we are essentially choosing a number from (Phi to n) each time, n times.
    // We can notice that we're basically solving the same problem repeatedly
    // Except, when we make n-choices, our choices run out (Base case)

    if (index == nums.size()){
        Subsets.push_back(currentSubset);
        
        if (!currentSubset.empty()){
            for (const auto& x : currentSubset){
                std::cout<< x;
            }
            std::cout<<"\n";
        }

    }

    // Noticing that we're solving the same problem multiple times is how we're going to think of our recursive function
    // We need it to "count" how many choices we made so we don't exceed n, and return when it has made n choices
    


    for (int i = index; i<nums.size(); i++){

        currentSubset.push_back(i+1);
        
        // Traverse Down the tree having made the choice of adding (i+1)  
        recursiveFunction(index+1, nums, Subsets, currentSubset);
        // if after (i+1) is added, currentSusbset.size() == n, the function will return

        // it will then remove that last choice
        currentSubset.pop_back();
        // "i" will then increment in the next iteration, leading us to try out the number after that in the "last place"  in the current Subset

    }

    // After the loop is finished, the last operation made was "currenSubset.pop_back()", so I'm missing the last elemnt
    // Since the loop is finished, the function has nothing else left to do, so it will return.
    // Which will end us up back at when we called the function at the element before the last (in the for loop before this one). 
    // So now, I will call the function again, with the same starting index, however, my penultimate number is now (1+1) = (i+1)
    // Since this is the second iteration of the outer loop. After that the same process repeat itself until I finish
    // The first for loop i started in the first call of the recursiveFunction
}


int main()
{
    std::vector<std::vector<int>> Subsets;
    std::vector<int> nums;
    std::vector<int> currentSubset;

    int n;
    scanf("%d", &n);

    for (int i = 0; i<n; i++){

        nums.push_back(i+1);
    }

    // for (const auto& x: nums){
    //     std::cout<< x << "\n";
    // }
    recursiveFunction(0, nums, Subsets, currentSubset);

    // for (const auto& set: Subsets){

    //     for (const auto& x : set){
    //         std::cout<<x;
    //     }
    //     std::cout<<"\n";
    // }

    return 0;
}
