// file: src/main/unsorted/sub_0053FB30.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FB30 sub_0053FB30
namespace gflnet { namespace nex {
class NexMessageClient;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FB30(Callback<gflnet::nex::NexMessageClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

