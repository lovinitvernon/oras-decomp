// file: src/main/unsorted/sub_003A4C2C.cpp
//! 0x003A4C2C _ZN3gfl3ngc17NGWordCheckThread10ThreadMainEv
#include "types.h"
// Worker, event and flag names are guesses.
extern "C" u32 sub_003A47C0(void* checker, u8 mode, const void* text);
struct Listener {
    virtual void OnComplete(u32 result);
};
extern "C" void sub_00170414(void* event);
namespace gfl { namespace ngc {
class NGWordCheckThread {
public:
    virtual ~NGWordCheckThread();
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
    u8 mode;
    u8 unk_29[3];
    Listener* listener;
    const void* text;
    void* checker;
};
void NGWordCheckThread::ThreadMain() {
    if (checker) {
        u32 result = sub_003A47C0(checker, mode, text);
        if (listener) {
            listener->OnComplete(result);
        }
    }
    if (!finished) {
        Finish();
        if (notify) {
            sub_00170414(event);
        }
        finished = true;
    }
}
}}
