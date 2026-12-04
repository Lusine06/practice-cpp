#include <iostream>
#include "base.h"

static void Base_foo(Base *)
{
    std::cout << "Base::foo\n";
}
static void Base_destroy(Base *b)
{
    delete b;
}

static const BaseVTable base_vtable = {
    &Base_foo,
    &Base_destroy};

Base::Base() : vptr(&base_vtable), x(1)
{
}
Base::~Base()
{
    std::cout << "~Base\n";
}