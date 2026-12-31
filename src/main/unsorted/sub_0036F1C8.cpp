// file: src/main/unsorted/sub_0036F1C8.cpp
//! 0x0036F1C8 _ZN3gfl2fs7RomFile4ReadEPvj set=fpreg
#include "types.h"
// The handle flag, open check and priority type are guesses.
extern "C" s32 sub_00132C40(u32* handle, s32* count, void* buffer, u32 length);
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
    virtual s32 Read(void* buffer, u32 length);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool SetPriority(u32 priority);
    virtual bool IsOpen();
    u8 unk_4[0xC];
    u32 handle;
};
s32 RomFile::Read(void* buffer, u32 length) {
    if (!IsOpen()) {
        return 0;
    }
    s32 count = 0;
    s32 result = sub_00132C40(&handle, &count, buffer, length);
    if (static_cast<s32>(result & 0x80000000) >= 0) {
        return count;
    }
    Check(result, __current_pc());
    return 0;
}
}}
