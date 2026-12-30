// file: src/main/unsorted/sub_0036DC0C.cpp
//! 0x0036DC0C _ZN3gfl2fs13ExtSaveThread10ThreadMainEv
#include "types.h"
// Worker, event and flag names are guesses.
extern "C" void sub_0036CCE4(void* worker);
extern "C" void sub_00170414(void* event);
namespace gfl { namespace fs {
class ExtSaveThread {
public:
    virtual ~ExtSaveThread();
    virtual void vf2();
    virtual void ThreadMain();
    virtual void vf4();
    virtual void Finish();
    u8 unk_4[0x10];
    u8 event[0x10];
    bool notify;
    u8 unk_25;
    bool finished;
    u8 unk_27;
    void* worker;
};
void ExtSaveThread::ThreadMain() {
    sub_0036CCE4(worker);
    if (!finished) {
        Finish();
        if (notify) {
            sub_00170414(event);
        }
        finished = true;
    }
}
}}
