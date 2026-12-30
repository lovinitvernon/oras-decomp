// file: src/main/unsorted/sub_0036F170.cpp
//! 0x0036F170 _ZN3gfl2fs7RomFile11SetPriorityEj set=fpreg
#include "types.h"
// The handle flag, open check and priority type are guesses.
extern "C" s32 sub_001F60A4(u32 handle, u32 priority);
extern "C" void sub_00125140(s32 result, u32 pc);
static void Check(s32 result, u32 pc) {
    u32 failed = static_cast<u32>(result) >> 31;
    if (failed) {
        sub_00125140(result, pc);
    }
}
namespace gfl { namespace fs {
class RomFile {
public:
    virtual ~RomFile();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool SetPriority(u32 priority);
    virtual bool IsOpen();
    u8 unk_4[0xC];
    u32 handle;
};
bool RomFile::SetPriority(u32 priority) {
    if (!IsOpen()) {
        return false;
    }
    s32 result = sub_001F60A4(handle & ~1u, priority);
    if (static_cast<s32>(result & 0x80000000) >= 0) {
        return true;
    }
    Check(result, __current_pc());
    return false;
}
}}
