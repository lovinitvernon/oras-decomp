// file: src/main/unsorted/sub_0052CEF8.cpp
// Layout, field names and signatures are guesses.
//! 0x0052CEF8 sub_0052CEF8
namespace nn { namespace nex {
class JobNameResolve;
struct ObjectThread {
    virtual ~ObjectThread();
    char state[25];
    bool running;
    void start();
    char reserved[6];
    void (JobNameResolve::*entry)(int);
    JobNameResolve* owner;
    int argument;
};
} }

extern "C" void sub_0052CEF8(nn::nex::ObjectThread* self) {
    void (nn::nex::JobNameResolve::*entry)(int) = self->entry;
    nn::nex::JobNameResolve* owner = self->owner;
    int value = self->argument;
    self->start();
    (owner->*entry)(value);
}

inline void nn::nex::ObjectThread::start() { running = true; }

