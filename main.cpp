#include <iostream>
#include "Order.hpp"

int main() {
    std::cout << "--- Order Book Engine Initialized ---" << std::endl;

    // Create a sample limit order: Buy 100 shares at $50.25 (stored as 5025)
    Order sample_order{1, 5025, 100, OrderSide::Buy};

    std::cout << "Successfully created order!" << std::endl;
    std::cout << "ID: " << sample_order.id << std::endl;
    std::cout << "Side: " << sample_order.side_to_string() << std::endl;
    std::cout << "Price: " << sample_order.price << std::endl;
    std::cout << "Qty: " << sample_order.quantity << std::endl;

    return 0;
}
