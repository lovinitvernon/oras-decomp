// file: src/main/unsorted/sub_0053FC0C.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FC0C sub_0053FC0C
namespace netapp { namespace http {
class NexHttpClient;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FC0C(Callback<netapp::http::NexHttpClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

