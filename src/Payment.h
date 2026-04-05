// Payment.h
class Payment {
public:
    static std::string createCheckoutSession(double amount, const std::string& successUrl, const std::string& cancelUrl);
};