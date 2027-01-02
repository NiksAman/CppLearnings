#include "Observer.h"

int main() {
    ConcreteSubject subject;
    ConcreteObserver observer1, observer2;

    subject.attach(&observer1);
    subject.attach(&observer2);
 
    subject.notify();

    subject.detach(&observer1);
    subject.notify();

    return 0;
}