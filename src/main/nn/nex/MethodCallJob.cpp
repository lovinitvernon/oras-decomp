#include "types.h"

namespace nn { namespace nex {
class RootObject {};

class Job : public RootObject {
public:
    virtual ~Job();
    u8 unk_04[0x38];                  // guess: Job's own fields, not known
};

class CallRegister;

// a duplicated-object handle (4 bytes); its destructor is user-declared: a
// MethodCallJob<..., DOHandle, ...> passes it by reference to a copy (its Execute
// slot), and its destructor keeps the job's vtable store (the int jobs have none)
class DOHandle : public RootObject {
public:
    ~DOHandle() {}
    u32 m_value;
};

// a job that calls a method of an object with one argument
template <class T, class Arg, class Base>
class MethodCallJob : public Base {
public:
    typedef void (T::*Method)(Arg);
    virtual ~MethodCallJob();
    T *m_object;                      // +0x3C
    Method m_method;                  // +0x40
    Arg m_argument;                   // +0x48 (+0x4C after a PeriodicJob)
};

template <class T, class Arg, class Base>
MethodCallJob<T, Arg, Base>::~MethodCallJob() {}

//! 0x0052D188 _ZN2nn3nex13MethodCallJobINS0_12CallRegisterENS0_8DOHandleENS0_3JobEED1Ev
// open: the deleting destructor (0x0052D16C) is this one inlined and then a delete, but its
// delete is 0x001609E0 (NEX's own, a guess: RootObject's operator delete), not ::operator delete
template MethodCallJob<CallRegister, DOHandle, Job>::~MethodCallJob();
} }
