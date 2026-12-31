// file: src/main/unsorted/sub_0036C118.cpp
//! 0x0036C118 sub_0036C118 set=fpreg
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
    virtual s32 sub_0036C118(const void* buffer, u32 length);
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
extern "C" s32 sub_001F7C00(u32* file, s32* written, const void* buffer, u32 length, u32 flags);

s32 ExtSaveFile::sub_0036C118(const void* buffer, u32 length) {
    if (!IsOpen()) {
        return 0;
    }
    s32 written = 0;
    result = sub_001F7C00(&handle, &written, buffer, length, 0);
    error = sub_0036BD98(&result);
    if (!error) {
        dirty = true;
        return written;
    }
    return 0;
}
}}
