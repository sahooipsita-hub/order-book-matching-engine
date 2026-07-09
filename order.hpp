#pragma once
#include <cstdint>
#include <string>

enum class OrderSide {
    Buy,
    Sell
};

struct Order {
    uint64_t id;
    uint32_t price; // Stored as fixed-point integer (e.g., $10.50 -> 1050)
    uint32_t quantity;
    OrderSide side;

    // Helper function to print side as a string
    std::string side_to_string() const {
        return side == OrderSide::Buy ? "BUY" : "SELL";
    }
};
