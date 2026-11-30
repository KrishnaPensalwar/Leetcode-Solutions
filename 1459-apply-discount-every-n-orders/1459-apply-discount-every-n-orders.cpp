class Cashier {
public:
    map<int, int> rates;
    int num;
    int dis;
    int curr = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        /*
        Input
        ["Cashier","getBill","getBill","getBill","getBill","getBill","getBill","getBill"]
        [[3,50,[1,2,3,4,5,6,7],[100,200,300,400,300,200,100]],
        1->100
        2->200
        3->300
        4->400
        5->300
        6->200
        7->100



        [[1,2],[1,2]],
        [[3,7],[10,10]],
        [[1,2,3,4,5,6,7],[1,1,1,1,1,1,1]],
        [[4],[10]],
        [[7,3],[10,10]],
        [[7,5,3,1,6,4,2],[10,10,10,9,9,9,7]],
        [[2,3,5],[5,3,2]]]

        */
        for (int i = 0; i < products.size(); i++) {
            rates[products[i]] = prices[i];
        }
        dis = discount;
        num = n;
    }

    double getBill(vector<int> product, vector<int> amount) {
        curr++;
        // cout<<curr<<" "<<dis<<" "<<num<<endl;
        double sum = 0;
        for (int i = 0; i < product.size(); i++) {
            sum += amount[i] * rates[product[i]];
        }
        cout << "sum " << sum << endl;
        if (curr % num == 0) {
            double d = (100.0 - dis) / 100.0;
            sum = sum * d;
        }

        cout << "sum " << sum << endl;

        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */