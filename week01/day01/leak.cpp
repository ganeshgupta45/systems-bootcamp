#include <iostream>
#include <memory>

int main() {

    std::unique_ptr<int[]> arr = std::make_unique<int[]>(5);

    arr[0] = 10;
    arr[1] = 20;

    auto b = arr;

    std::cout << arr[0] << std::endl;
    std::cout << b[0] << std::endl;

    return 0;
}