// file: src/main/unsorted/0052D00C.cpp
//! 0x0052D00C sub_0052D00C
// Guessed layout as in sub_0052CEA0, template argument from RTTI.
namespace nn { namespace nex {
class TransportBufferMultiThread;
struct ObjectThread {
    virtual ~ObjectThread();
    char state[25];
    bool running;
    void start();
    char reserved[6];
    void (TransportBufferMultiThread::*entry)(int);
    TransportBufferMultiThread* owner;
    int argument;
};
} }

extern "C" void sub_0052D00C(nn::nex::ObjectThread* self) {
    void (nn::nex::TransportBufferMultiThread::*entry)(int) = self->entry;
    nn::nex::TransportBufferMultiThread* owner = self->owner;
    int value = self->argument;
    self->start();
    (owner->*entry)(value);
}

inline void nn::nex::ObjectThread::start() { running = true; }

