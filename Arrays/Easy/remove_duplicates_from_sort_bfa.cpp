#include<bits/stdc++.h>
using namespace std;

class solution{
public:

    int removedupli(vector<int> &nums){
        unordered_set<int> seen;

        int index = 0;

        for(int num : nums){
            if(seen.find(num)==seen.end()){
                seen.insert(num);
                nums[index] = num;
                index++;
            }
        }

        return index;
    }
};

int main(){
    vector<int> nums = {0,0,1,1,1,2,2,3,3,4};

    solution sol;
    int k = sol.removedupli(nums);

    cout << "k = " << k << "\nArray after removing duplicates: ";
    for (int i = 0; i < k; i++) {
        cout << nums[i] << " ";
    }
    cout << endl;
}

// tc = o(n) sc = o(n)