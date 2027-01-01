
#include <iostream>

void reverse_in_place(int* arr, int n){

    int left = 0;
    int right = n-1;

    if(arr == nullptr || n <= 1) {
        return;
    }

    while(left < right) {

        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;

        left++;
        right--;
    }
}

int main() {

    int arr[] = {1, 2, 3, 4, 5};
    int n = 5;

    reverse_in_place(arr, n);

    std::cout << "odd length!" << std::endl;
    for(int i = 0; i < n; i++){
        std::cout << arr[i] << ",";
    }

    std::cout << std::endl;
    std::cout << "for even length!" << std::endl;

    int arr1[] = {1,2,3,4};
    int n1 = 4;
	
    reverse_in_place(arr1, n1);
    for(int i = 0; i < n1; i++){
       std::cout << arr1[i] << ",";
    }
    std::cout << std::endl;

    return 0;
}

