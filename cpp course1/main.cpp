#include <iostream>
#include <string>
#include <vector>

// 1. OrderBookEntry class definition
class OrderBookEntry
{
public:
    OrderBookEntry(double _price, 
                   double _amount, 
                   std::string _timestamp, 
                   std::string _product, 
                   std::string _orderType)
        : price(_price),
          amount(_amount),
          timestamp(_timestamp),
          product(_product),
          orderType(_orderType)
    {
    }

    double price;
    double amount;
    std::string timestamp;
    std::string product;
    std::string orderType;
};

// 2. Required functions to compute basic statistics
double computeAveragePrice(const std::vector<OrderBookEntry>& entries)
{
    double sum = 0;
    for (unsigned int i = 0; i < entries.size(); ++i)
    {
        sum += entries.at(i).price;
    }
    return sum / entries.size();
}

double computeLowPrice(const std::vector<OrderBookEntry>& entries)
{
    double low = entries.at(0).price;
    for (unsigned int i = 0; i < entries.size(); ++i)
    {
        if (entries.at(i).price < low)
        {
            low = entries.at(i).price;
        }
    }
    return low;
}

double computeHighPrice(const std::vector<OrderBookEntry>& entries)
{
    double high = entries.at(0).price;
    for (unsigned int i = 0; i < entries.size(); ++i)
    {
        if (entries.at(i).price > high)
        {
            high = entries.at(i).price;
        }
    }
    return high;
}

double computePriceSpread(const std::vector<OrderBookEntry>& entries)
{
    return computeHighPrice(entries) - computeLowPrice(entries);
}

// 3. Main function
int main()
{
    std::vector<OrderBookEntry> entries;

    // Adding sample entries matching the dataset format
    entries.push_back(OrderBookEntry(0.02186299, 0.1, "2020/03/17 17:01:24.884492", "ETH/BTC", "bid"));
    entries.push_back(OrderBookEntry(0.02189900, 0.5, "2020/03/17 17:01:25.884492", "ETH/BTC", "ask"));
    entries.push_back(OrderBookEntry(0.02185000, 0.2, "2020/03/17 17:01:26.884492", "ETH/BTC", "bid"));

    // Iterating over the vector to print data
    for (unsigned int i = 0; i < entries.size(); ++i)
    {
        std::cout << entries.at(i).timestamp
                  << "/" << entries.at(i).product 
                  << "/" << entries.at(i).orderType 
                  << "/" << entries.at(i).price 
                  << "/" << entries.at(i).amount << std::endl;
    }

    // Testing the statistics functions
    std::cout << "\n--- Basic Statistics ---" << std::endl;
    std::cout << "Average Price: " << computeAveragePrice(entries) << std::endl;
    std::cout << "Low Price:     " << computeLowPrice(entries) << std::endl;
    std::cout << "High Price:    " << computeHighPrice(entries) << std::endl;
    std::cout << "Price Spread:  " << computePriceSpread(entries) << std::endl;

    return 0;
}