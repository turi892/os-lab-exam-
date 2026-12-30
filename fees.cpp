#include <iostream>
#include <stdexcept>

double discount(int pages) {
    double total = pages * 5.0;

    if (pages >= 100) {
        return total * 0.10;
    }

    return 0.0;
}

double bill(int pages) {
    double total = pages * 5.0;
    return total - discount(pages);
}

int main() {
    std::cout << "Bill for 99 pages: " << bill(99) << std::endl;
    std::cout << "Bill for 100 pages: " << bill(100) << std::endl;

    int quantity;
    std::cout << "\nEnter quantity: ";
    std::cin >> quantity;

    int stock = 10;

    try {
        if (quantity <= 0) {
            throw std::invalid_argument("Quantity must be greater than zero.");
        }
        if (quantity > stock) {
            throw std::runtime_error("Quantity exceeds available stock.");
        }

        stock -= quantity;
        std::cout << "Remaining stock: " << stock << std::endl;
    } catch (const std::invalid_argument& error) {
        std::cout << error.what() << std::endl;
    } catch (const std::runtime_error& error) {
        std::cout << error.what() << std::endl;
    }

    return 0;
}
