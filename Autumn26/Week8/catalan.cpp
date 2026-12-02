#include <iostream>
#include <vector>

unsigned long kcatalan(int k, std::vector<unsigned long> catalan_numbers){
    unsigned long k_cat;
    if (k == 0){
        k_cat = 1;
    }

    else{
        k_cat = 0;
        for (int i = 0 ; i < k ; i++){
            k_cat = k_cat + ((catalan_numbers[i])*(catalan_numbers[k-1-i]));
        }
    }
    return k_cat;
}


std::vector<unsigned long> catalan_numbers(int n){
    std::vector<unsigned long> numbers = {1};

    for (int i = 1 ; i < n + 1 ; i++){
        numbers.push_back(kcatalan(i, numbers));
    }
    return numbers;
   
}


int main(){
    int n;
    std::cout << "enter n: " << std::endl;
    std::cin >> n;

    std::vector<unsigned long> numbers = catalan_numbers(n);

    for (int i = 0 ; i < numbers.size() ; i++){
        std::cout << "C" << i << " = " << numbers[i] << std::endl;
    }
    return 0;
}