// file: src/main/unsorted/sub_0053FB88.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FB88 sub_0053FB88
namespace gflnet { namespace nex {
class NexDataStoreClient;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FB88(Callback<gflnet::nex::NexDataStoreClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

