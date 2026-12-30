// file: src/main/unsorted/sub_0052CFB0.cpp
// Layout, field names and signatures are guesses.
//! 0x0052CFB0 sub_0052CFB0
namespace nn { namespace nex {
class TransportBufferThread;
struct ObjectThread {
    virtual ~ObjectThread();
    char state[25];
    bool running;
    void start();
    char reserved[6];
    void (TransportBufferThread::*entry)(void*);
    TransportBufferThread* owner;
    void* argument;
};
} }

extern "C" void sub_0052CFB0(nn::nex::ObjectThread* self) {
    void (nn::nex::TransportBufferThread::*entry)(void*) = self->entry;
    nn::nex::TransportBufferThread* owner = self->owner;
    void* value = self->argument;
    self->start();
    (owner->*entry)(value);
}

inline void nn::nex::ObjectThread::start() { running = true; }

