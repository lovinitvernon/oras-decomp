// file: src/main/unsorted/sub_0036E57C.cpp
//! 0x0036E57C _ZN3gfl2fs16FileAccessThread8FinalizeEv
#include "types.h"
// Callback signature and ownership flags are guesses.
namespace gfl { namespace fs {
struct Worker {
    virtual ~Worker();
    virtual void vf2();
    virtual void Stop();
};
class FileAccessThread {
public:
    virtual ~FileAccessThread();
    u8 unk_4[0x24];
    Worker* worker;
    u8 unk_2C[0x18];
    void (*onFinish)(void*, void*);
    struct Arguments {
        void* context;
        void* owner;
    } args;
    bool running;
    void Finalize();
};

void FileAccessThread::Finalize() {
    if (running) {
        worker->Stop();
    }
    if (onFinish) {
        onFinish(args.owner, args.context);
    }
}
}}
