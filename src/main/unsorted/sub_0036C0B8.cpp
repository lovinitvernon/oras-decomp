// file: src/main/unsorted/sub_0036C0B8.cpp
//! 0x0036C0B8 _ZN3gfl2fs11ExtSaveFile5CloseEv
#include "types.h"
// Field names, result type and stream flags are guesses.
extern "C" u8 sub_0036BD98(const s32* result);
namespace gfl { namespace fs {
class ExtSaveFile {
public:
    virtual ~ExtSaveFile();
    virtual void vf2();
    virtual void Close();
    virtual s32 Read(void* buffer, u32 length);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual bool IsOpen();
    u8 unk_4[0xC];
    u32 handle;
    u8 unk_14[0x10];
    u32 size;
    u32 unk_28;
    s32 result;
    u8 error;
    bool dirty;
};
extern "C" s32 sub_001F7BEC(u32* handle);
extern "C" void sub_00146078();
extern "C" void sub_0012403C(u32 handle);

void ExtSaveFile::Close() {
    if (dirty) {
        result = sub_001F7BEC(&handle);
        error = sub_0036BD98(&result);
        dirty = false;
    }
    if (handle & ~1u) {
        if (handle & 1) {
            sub_00146078();
        }
        sub_0012403C(handle & ~1u);
        handle = 0;
    }
    size = 0;
}
}}
