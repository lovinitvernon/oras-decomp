// file: src/main/unsorted/sub_0052CF54.cpp
// Layout, field names and signatures are guesses.
//! 0x0052CF54 sub_0052CF54
namespace nn { namespace nex {
class SocketTransport;
struct ObjectThread {
    virtual ~ObjectThread();
    char state[25];
    bool running;
    void start();
    char reserved[6];
    void (SocketTransport::*entry)(void*);
    SocketTransport* owner;
    void* argument;
};
} }

extern "C" void sub_0052CF54(nn::nex::ObjectThread* self) {
    void (nn::nex::SocketTransport::*entry)(void*) = self->entry;
    nn::nex::SocketTransport* owner = self->owner;
    void* value = self->argument;
    self->start();
    (owner->*entry)(value);
}

inline void nn::nex::ObjectThread::start() { running = true; }

