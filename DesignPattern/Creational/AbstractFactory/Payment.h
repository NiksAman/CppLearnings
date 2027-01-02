#include <iostream>
#include <memory>

class IPayment {
public:
    virtual void pay() = 0;
    virtual ~IPayment() {
        std::cout << "IPayment destructor called." << std::endl;
    }
};

class IRefund {
public:
    virtual void refund() = 0;
    virtual ~IRefund() {
        std::cout << "IRefund destructor called." << std::endl;
    }
};

class CreditCardPayment : public IPayment {
public:
    void pay() override;
    CreditCardPayment() = default;
};

class DebitCardPayment : public IPayment {
public:
    void pay() override;
    DebitCardPayment() = default;
};

class CreditCardRefund : public IRefund {
public:
    void refund() override;
    CreditCardRefund() = default;
};

class DebitCardRefund : public IRefund {
public:
    void refund() override;
    DebitCardRefund() = default;
};

class IPaymentFactory {
public:
    virtual std::unique_ptr<IPayment> createPayment() = 0;
    virtual std::unique_ptr<IRefund> createRefund() = 0;
    virtual ~IPaymentFactory() = default;
};

class CreditCardFactory : public IPaymentFactory {
public:
    std::unique_ptr<IPayment> createPayment() override {
        return std::make_unique<CreditCardPayment>();
    }
    std::unique_ptr<IRefund> createRefund() override {
        return std::make_unique<CreditCardRefund>();
    }
};

class DebitCardFactory : public IPaymentFactory {
public:
    std::unique_ptr<IPayment> createPayment() override {
        return std::make_unique<DebitCardPayment>();
    }
    std::unique_ptr<IRefund> createRefund() override {
        return std::make_unique<DebitCardRefund>();
    }
};