// file: src/main/unsorted/sub_0053FBB4.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FBB4 sub_0053FBB4
namespace gflnet { namespace nex {
class NexMatchMakingClient;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FBB4(Callback<gflnet::nex::NexMatchMakingClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

