// file: src/main/unsorted/sub_0036BFFC.cpp
//! 0x0036BFFC _ZN3gfl2fs11ExtSaveFile4ReadEPvj set=fpreg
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
extern "C" s32 sub_00132C40(u32* file, s32* read, void* buffer, u32 length);

s32 ExtSaveFile::Read(void* buffer, u32 length) {
    if (!IsOpen()) {
        return 0;
    }
    s32 read = 0;
    result = sub_00132C40(&handle, &read, buffer, length);
    error = sub_0036BD98(&result);
    return error == 0 ? read : 0;
}
}}
