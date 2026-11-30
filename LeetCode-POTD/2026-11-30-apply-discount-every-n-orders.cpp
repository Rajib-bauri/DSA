
/*
Problem: 1357. Apply Discount Every n Orders
Platform: LeetCode
Topic: Hash Map, OOP, Design
Approach: Hash Map + Customer Counter

Logic:
1. Store product IDs and their prices in an unordered_map.
2. For every customer, calculate the total bill.
3. Increment the customer counter.
4. If the counter reaches n, apply the discount.
5. Reset the counter to 0 after applying the discount.

Time Complexity:
Constructor: O(m), where m = number of products
getBill(): O(k), where k = number of purchased products

Space Complexity: O(m)
*/

class Cashier {
public:
    int n;
    int discount;
    unordered_map<int, int> mp;
    int customer_number = 0;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++) {
            int id = products[i];
            int price = prices[i];

            mp[id] = price;
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        customer_number++;
        double bill = 0;

        for (int i = 0; i < product.size(); i++) {
            int id = product[i];
            int count = amount[i];

            bill += mp[id] * count;
        }

        if (customer_number == n) {
            customer_number = 0;
            bill = bill * ((100 - discount) / 100.0);
        }

        return bill;
    }
};
