// file: src/main/unsorted/sub_0053FB5C.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FB5C sub_0053FB5C
namespace gflnet { namespace nex {
class NexRankingClient;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FB5C(Callback<gflnet::nex::NexRankingClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

