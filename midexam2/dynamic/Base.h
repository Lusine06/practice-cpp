#pragma once

struct Base;

struct BaseVTable
{
    void (*foo)(Base *);
    void (*destroy)(Base *);
};

struct Base
{
    const BaseVTable *vptr;
    int x;
    Base();
    ~Base();
    void foo()
    {
        vptr->foo(this);
    }
    void destroy()
    {
        vptr->destroy(this);
    }
};
