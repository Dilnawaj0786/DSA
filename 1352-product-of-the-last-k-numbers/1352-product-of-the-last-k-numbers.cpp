class ProductOfNumbers {
public:
    vector<long long> nums;
    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        nums.push_back(num);
    }
    
    int getProduct(int k) {
        long long prod = 1;
        int n = nums.size()-1;
        int j = n;
        while(j>(n-k)){
            prod *= nums[j--];
        }
        return prod;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */