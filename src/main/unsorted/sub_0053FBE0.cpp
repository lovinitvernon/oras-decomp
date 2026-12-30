// file: src/main/unsorted/sub_0053FBE0.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FBE0 sub_0053FBE0
namespace netapp { namespace subscription {
class SubscriptionManager;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FBE0(Callback<netapp::subscription::SubscriptionManager, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

