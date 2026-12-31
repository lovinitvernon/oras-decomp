// file: src/main/unsorted/sub_0036BA9C.cpp
//! 0x0036BA9C _ZN3gfl2fs10BackupFile4ReadEPvj set=fpreg
#include "types.h"
// Field names, result type and stream flags are guesses.
extern "C" u8 sub_0036B840(const s32* result);
namespace gfl { namespace fs {
class BackupFile {
public:
    virtual ~BackupFile();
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
    u8 unk_28;
    u8 error;
};
extern "C" s32 sub_00132C40(u32* file, s32* read, void* buffer, u32 length);

s32 BackupFile::Read(void* buffer, u32 length) {
    if (!IsOpen()) {
        return 0;
    }
    s32 read = 0;
    s32 result = sub_00132C40(&handle, &read, buffer, length);
    error = sub_0036B840(&result);
    return error == 0 ? read : 0;
}
}}
