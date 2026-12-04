#include "derived.h"
#include <iostream>

static void Derived_foo(Base *b)
{
    Derived *d = static_cast<Derived *>(b);

    std::cout << "Derived's foo, y = "
              << d->y << '\n';
}
static void Derived_destroy(Base *b)
{
    delete static_cast<Derived *>(b);
}
static const BaseVTable derived_vtable = {
    &Derived_foo,
    &Derived_destroy};
Derived::Derived() : y(42)
{
    vptr = &derived_vtable;
}
Derived::~Derived()
{
    std::cout << "~Derived\n";
}