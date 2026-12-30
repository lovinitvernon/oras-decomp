// file: src/main/unsorted/sub_0052CEA0.cpp
// Layout, field names and signatures are guesses.
//! 0x0052CEA0 sub_0052CEA0
namespace nn { namespace nex {
class WorkerThreads;
struct ObjectThread {
    virtual ~ObjectThread();
    char state[25];
    bool running;
    void start();
    char reserved[6];
    void (WorkerThreads::*entry)(int);
    WorkerThreads* owner;
    int argument;
};
} }

extern "C" void sub_0052CEA0(nn::nex::ObjectThread* self) {
    void (nn::nex::WorkerThreads::*entry)(int) = self->entry;
    nn::nex::WorkerThreads* owner = self->owner;
    int value = self->argument;
    self->start();
    (owner->*entry)(value);
}

inline void nn::nex::ObjectThread::start() { running = true; }

