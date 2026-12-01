#include <iostream>
#include <vector>
#include <ranges>
#include <concepts>

// Define a concept for numeric types
template <typename T>
concept Numeric = std::integral<T> || std::floating_point<T>;

// Process the input data
template <Numeric T>
std::vector<T> processData(const std::vector<T>& data)
{
    auto pipeline = data
        | std::views::filter([](T value) {
            return value > 0;
        })
        | std::views::transform([](T value) {
            return value * 2;
        });

    std::vector<T> result;

    for (T value : pipeline)
    {
        result.push_back(value);
    }

    return result;
}

int main()
{
    std::vector<int> data = {10, -5, 20, 0, 15, -3};

    std::vector<int> result = processData(data);

    std::cout << "Original Data: ";

    for (int value : data)
    {
        std::cout << value << " ";
    }

    std::cout << "\nProcessed Data: ";

    for (int value : result)
    {
        std::cout << value << " ";
    }

    std::cout << std::endl;

    return 0;
}
