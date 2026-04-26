#include <iostream>
#include <vector>
#include <algorithm>
void recursiveFunction(int index, std::vector<int>& nums, std::vector<std::vector<int>>& Subsets,  std::vector<int>& currentSubset)
{

    if (index == nums.size()){

        if (!currentSubset.empty()) 
            Subsets.push_back(currentSubset);
        
            // std::cout<< "Invoked \n";
        return; 
        
                    // for (const auto& x: currentSubset){
                    //     std::cout<<x; 
                    // }
                    // std::cout<< "\n";
        
    }


    // traverse down the tree (picking "NO", i.e. I won't pick this number and will move on to the next)
    recursiveFunction(index+1, nums, Subsets, currentSubset);
    //if I get here that means I'm done exploring the "left"/"NO" branch for the current nums[index] 
    
    // Now I want to explore the possibilites if I did actually take it and didn't skip it
    currentSubset.push_back(nums[index]);
    recursiveFunction(index+1, nums, Subsets, currentSubset);
    
    // If I reached this line, that means I finished the right branch as well and now I want to go up a level
    // Meaning, if I was exploring the possiblities of all the numbers that come after the middle number in nums (middle number not included)
    // I'm now going to explore the "middle number: included:" possibility
    
    currentSubset.pop_back(); 

}

bool compareSubsets(const std::vector<int>& a, const std::vector<int>& b){

    if(a.size()!=b.size()){
        return a.size()< b.size();
    }
    return a < b;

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

    std::sort(Subsets.begin(), Subsets.end(), compareSubsets);
    for (const auto& set: Subsets){

        for (const auto& x : set){
            std::cout<<x;
        }
        std::cout<<"\n";
    }

    return 0;
}
