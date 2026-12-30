// file: src/main/unsorted/sub_0053FC38.cpp
// Layout, field names and signatures are guesses.
//! 0x0053FC38 sub_0053FC38
namespace netapp { namespace rating {
class NexRatingClient;
} }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void sub_0053FC38(Callback<netapp::rating::NexRatingClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

