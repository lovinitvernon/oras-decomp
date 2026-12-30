// file: src/main/unsorted/sub_003AD778.cpp
//! 0x003AD778 _ZN3gfl6device6camera9Y2rThread8FinalizeEv
#include "types.h"
// Status field and conversion helper roles are guesses.
extern "C" void sub_002C60C4();
extern "C" s8 sub_002C6124();
extern "C" void sub_00133218(long long nanoseconds);
struct Duration {
    Duration(long long value) : ns(value) {}
    long long ns;
};
static void Sleep(Duration delay) {
    sub_00133218(delay.ns);
}
namespace gfl { namespace device { namespace camera {
class Y2rThread {
public:
    virtual ~Y2rThread();
    u8 unk_4[0x2C];
    u32* status;
    void Finalize();
};
void Y2rThread::Finalize() {
    if (*status == 0) {
        sub_002C60C4();
        while (sub_002C6124()) {
            Sleep(Duration(1000000));
        }
    }
}
}}}
