// file: src/main/unsorted/sub_DllTitle_00012520.cpp
#include "types.h"

typedef void* (*Unk_MovieAllocate)(u32 size);
typedef void (*Unk_MovieFree)(void* memory);

struct Unk_MovieMemoryCalls {
    Unk_MovieAllocate m_allocate;
    Unk_MovieFree m_free;
};

struct Unk_MovieBuffers {
    void* unk_0;
    void* unk_4;
    u32 unk_8;
    u32 unk_C;
    void* unk_10;
};

extern Unk_MovieMemoryCalls data_DllTitle_00022D80;

//! DllTitle:0x00012520 f_DllTitle_00012520
extern "C" void f_DllTitle_00012520(void* memory) {
    if (data_DllTitle_00022D80.m_free != 0 && memory != 0) {
        Unk_MovieBuffers* buffers = static_cast<Unk_MovieBuffers*>(memory);
        void* data = buffers->unk_4;
        if (data != 0) {
            data_DllTitle_00022D80.m_free(data);
        }
        data_DllTitle_00022D80.m_free(buffers);
    }
}
