// file: src/main/unsorted/0052D1D8.cpp
//! 0x0052D1D8 _ZN2nn3nex13MethodCallJobINS0_14MatchOperationEiNS0_3JobEE7ExecuteEv
#include "types.h"
// RTTI template arguments. Job layout and field names are guesses.
namespace nn { namespace nex {
class MatchOperation;
struct Job {
    virtual ~Job();
    virtual void vf2();
    virtual void Execute();
    u8 pad[0x38];
};
template<class T, class Arg, class Base>
struct MethodCallJob : Base {
    void (T::*method)(Arg);
    T* owner;
    Arg argument;
    virtual void Execute();
};
template<>
void MethodCallJob<MatchOperation, int, Job>::Execute() {
    (owner->*method)(argument);
}
} }
