#include <iostream>
#include <iterator> 

void findCommonElements(int arr1[], size_t size1, int arr2[], size_t size2) {
    std::cout << "Common numbers: ";
    bool found = false;
    for (size_t i = 0; i < size1; ++i) {
        for (size_t j = 0; j < size2; ++j) {
            if (arr1[i] == arr2[j]) {
                std::cout << arr1[i] << " ";
                found = true;
                break; 
            }
        }
    }
    if (!found) std::cout << "None";
    std::cout << std::endl;
}

int main() {
    int data[] {1, 3, 6, 7, 9};
    int data1[] {5, 3, 3, 11};

    size_t sizeData = std::size(data);   
    size_t sizeData1 = std::size(data1); 


    size_t minSize = (sizeData < sizeData1) ? sizeData : sizeData1;

    
    for (size_t i = 0; i < minSize; ++i) {
       
        data[i] = data[i] + data1[i];
        data1[i] = data[i] - data1[i];
        data[i] = data[i] - data1[i];
    }

    
    std::cout << "After Swap" << std::endl;
    std::cout << "data: ";
    for (int x : data) std::cout << x << " ";
    std::cout << "\ndata 1: ";
    for (int x : data1) std::cout << x << " ";
    std::cout << "\n====================" << std::endl;

 
    findCommonElements(data, sizeData, data1, sizeData1);

    return 0;
}