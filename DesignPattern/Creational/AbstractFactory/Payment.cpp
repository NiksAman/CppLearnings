#include "Payment.h"

void CreditCardPayment::pay() {
    std::cout << "Processing credit card payment." << std::endl;
}

void DebitCardPayment::pay() {
    std::cout << "Processing debit card payment." << std::endl;
}

void CreditCardRefund::refund() {
    std::cout << "Processing credit card refund." << std::endl;
}

void DebitCardRefund::refund() {
    std::cout << "Processing debit card refund." << std::endl;
}

int main()
{
    std::unique_ptr<IPaymentFactory> creditCardFactory = std::make_unique<CreditCardFactory>();
    std::unique_ptr<IPayment> creditCardPayment = creditCardFactory->createPayment();
    std::unique_ptr<IRefund> creditCardRefund = creditCardFactory->createRefund();

    creditCardPayment->pay();
    creditCardRefund->refund();

    std::cout << "----------------------------------------" << std::endl;

    return 0;
}