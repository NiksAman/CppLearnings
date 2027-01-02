#include <iostream>
#include <vector>
#include <algorithm>

class IObserver {
    public :
        virtual void update() = 0;
        virtual ~IObserver() {
            std::cout << "IObserver destructor called." << std::endl;
        }
};

class ISubject {
    public :
        virtual void attach(IObserver* observer) = 0;
        virtual void detach(IObserver* observer) = 0;
        virtual void notify() = 0;
        virtual ~ISubject() {
            std::cout << "ISubject destructor called." << std::endl;
        }
};

class ConcreteObserver : public IObserver {
    public :
        void update() override {
            std::cout << "ConcreteObserver updated." << std::endl;
        }
};

class ConcreteSubject : public ISubject {
    private :
        std::vector<IObserver*> observers;
    public :
        void attach(IObserver* observer) override {
            observers.push_back(observer);
        }
        void detach(IObserver* observer) override {
            observers.erase(std::remove(observers.begin(), observers.end(), observer), observers.end());
        }
        void notify() override {
            for (auto observer : observers) {
                observer->update();
            }
        }
};