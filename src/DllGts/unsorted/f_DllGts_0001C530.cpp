// file: src/main/unsorted/f_DllGts_0001C530.cpp
// Layout, field names and signatures are guesses.
//! DllGts:0x0001C530 f_DllGts_0001C530
namespace netapp { namespace gts { namespace nex {
class NexGlobalTradeStationClient;
} } }
namespace nn { namespace nex { class CallContext; } }

template<class T, class Arg>
struct Callback {
    virtual ~Callback();
    T* owner;
    void (T::*method)(Arg);
    Arg argument;
};

extern "C" void f_DllGts_0001C530(Callback<netapp::gts::nex::NexGlobalTradeStationClient, nn::nex::CallContext*>* self) {
    (self->owner->*self->method)(self->argument);
}

