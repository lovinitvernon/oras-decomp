// file: src/main/unsorted/FsFileStream_0032FC98.cpp
#include "nw/snd/internal/FsFileStream.h"

// The handle layout and flag meanings are guesses.
struct Unk_StreamFile {
    u32 unk_0;
    u32 handle;
};

extern "C" void sub_00146078();
extern "C" void sub_0012403C(u32 handle);

namespace nw { namespace snd { namespace internal {

//! 0x0032FC98 _ZN2nw3snd8internal12FsFileStream4vf14Ev
void FsFileStream::vf14() {
    if (field_51 && field_50) {
        Unk_StreamFile* file = static_cast<Unk_StreamFile*>(field_34);
        if (file->handle & ~1u) {
            if (file->handle & 1) {
                sub_00146078();
            }
            sub_0012403C(file->handle & ~1u);
            file->handle = 0;
        }
        field_50 = 0;
    }
}

} } }
