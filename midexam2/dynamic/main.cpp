#include <iostream>

// if we wrote in just one file

// struct Base;

// struct BaseVTable {
//     void (*foo)(Base*);
//     void (*destroy)(Base*);
// };

// struct Base {
//     const BaseVTable* vptr;
//     int x;

//     Base();

//     void foo()     { vptr->foo(this); }
//     void destroy() { vptr->destroy(this); }
// };

// static void Base_foo(Base*)      { std::cout << "Base's foo()"; }
// static void Base_destroy(Base* b){ delete b; }

// static const BaseVTable base_vtable = { &Base_foo, &Base_destroy };

// Base::Base() : vptr(&base_vtable), x(1) {}

// struct Derived : Base {
//     int y;
//     Derived();
// };

// static void Derived_foo(Base* b) {
//     Derived* d = static_cast<Derived*>(b);
//     std::cout << "Derived's foo(), y = " << d->y << "\n";
// }
// static void Derived_destroy(Base* b) {
//     delete static_cast<Derived*>(b);
// }

// static const BaseVTable derived_vtable = { &Derived_foo, &Derived_destroy };

// Derived::Derived() : y(42) {
//     vptr = &derived_vtable;
// }

// int main() {
//     Base* p = new Derived;
//     p->foo();     // Derived-i foo()
//     p->destroy();

//     Base* q = new Base;
//     q->foo();      //Base-i foo()
//     q->destroy();
// }

#include "derived.h"

int main()
{
    Base b;
    b.foo();

    Base *p = new Derived;
    p->foo(); // derived's function

    Derived d;
    d.foo();

    Base &r = d;
    r.foo(); // again derived's

    Derived d1, d2;
    std::cout << "d1.vptr == d2.vptr : " << (d1.vptr == d2.vptr) << '\n'; // 1
    std::cout << "d1.vptr == b.vptr  : " << (d1.vptr == b.vptr) << '\n';  // 0

    std::cout << "b.vptr = " << b.vptr << '\n';
    std::cout << "d1.vptr = " << d1.vptr << '\n';

    // UB

    // Base fake;
    // fake.foo();
    // fake.vptr = d1.vptr;
    // fake.foo(); // Derived's foo, y = garbage 

    std::cout << "sizeof(Base)  = " << sizeof(Base) << '\n';
    std::cout << "sizeof(Derived) = " << sizeof(Derived) << '\n';

    p->destroy();
}