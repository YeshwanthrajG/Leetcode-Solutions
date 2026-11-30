/* 
Problem ID : 1357 

Problem : Apply Discount Every n Orders

Statement : There is a supermarket that is frequented by many customers. The products sold at the 
supermarket are represented as two parallel integer arrays products and prices, where the ith product 
has an ID of products[i] and a price of prices[i].

When a customer is paying, their bill is represented as two parallel integer arrays product and 
amount, where the jth product they purchased has an ID of product[j], and amount[j] is how much 
of the product they bought. Their subtotal is calculated as the sum of each amount[j] * 
(price of the jth product).

The supermarket decided to have a sale. Every nth customer paying for their groceries will be 
given a percentage discount. The discount amount is given by discount, where they will be given 
discount percent off their subtotal. More formally, if their subtotal is bill, then they would 
actually pay bill * ((100 - discount) / 100).

Implement the Cashier class:

Cashier(int n, int discount, int[] products, int[] prices) Initializes the object with n, the discount, 
and the products and their prices.
double getBill(int[] product, int[] amount) Returns the final total of the bill with the discount 
applied (if any). Answers within 10-5 of the actual value will be accepted.
*/

/* Problem Link
https://leetcode.com/problems/apply-discount-every-n-orders/description/?envType=daily-question&envId=2026-11-30
*/

class Cashier {
public:
    int n, d, cust = 0;
    unordered_map<int, int> price;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->d = discount;
        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        cust++;
        long long b = 0;
        for (int i = 0; i < product.size(); i++) {
            b += 1LL * price[product[i]] * amount[i];
        }
        if (cust % n == 0)
            return b * (100 - d) / 100.0;
        return b;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */