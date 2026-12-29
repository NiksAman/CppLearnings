#include <iostream>
#include <memory>

class PaymentFactory; // Forward declaration of PaymentFactory
class iPayment {
public:
    virtual void pay() = 0;
    virtual ~iPayment(){
        std::cout << "iPayment destructor called." << std::endl;
    };
};

class CreditCardPayment : public iPayment {
public:
    void pay() override {
        std::cout << "Processing credit card payment." << std::endl;
    }

private:
    friend class PaymentFactory; // Allow PaymentFactory to access the private destructor
    CreditCardPayment()
    {
        std::cout << "CreditCardPayment constructor called." << std::endl;
    }; // Private constructor

    ~CreditCardPayment()
    {
        std::cout << "CreditCardPayment destructor called." << std::endl;
    }
};

class DebitCardPayment : public iPayment {
public:
    void pay() override {
        std::cout << "Processing debit card payment." << std::endl;
    }

private:
    friend class PaymentFactory; // Allow PaymentFactory to access the private destructor
    DebitCardPayment()
    {
        std::cout << "DebitCardPayment constructor called." << std::endl;
    }; // Private constructor
    ~DebitCardPayment()
    {
        std::cout << "DebitCardPayment destructor called." << std::endl;
    }
};

class UPIPayment : public iPayment {
public:
    void pay() override {
        std::cout << "Processing UPI payment." << std::endl;
    }

private:
    friend class PaymentFactory; // Allow PaymentFactory to access the private destructor
    ~UPIPayment() = default;
};

class PaymentFactory {
public:
    static std::unique_ptr<iPayment> createPayment(const std::string& type) {
        if (type == "credit") {
            return std::unique_ptr<iPayment>(new CreditCardPayment());
        } else if (type == "debit") {
            return std::unique_ptr<iPayment>(new DebitCardPayment());
        } else if (type == "upi") {
            return std::unique_ptr<iPayment>(new UPIPayment());
        } else {
            return nullptr;
        }
    }
};

int main() {
    auto payment = PaymentFactory::createPayment("credit");
    payment->pay();
    std::cout << "Factory Pattern Example in C++17" << std::endl;
    // Here you would typically create instances of products using a factory method.
    return 0;
}