// file: src/main/unsorted/sub_00402D88__0x00402D88.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! 0x00402D88 sub_00402D88
struct Unk_Heap;
extern "C" {
u32 sub_0036EEFC(void*);
u32 sub_0036ECC4(void*);
u32 sub_00132374(void*);
void* sub_0011ED58(Unk_Heap*, u32, u32);
void sub_0036B194(void*, void*, u32);
void sub_00139DA4(void*);
void* sub_001235A8(u32 size, Unk_Heap* heap);
void sub_0011F074(u32, u32, u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
class t_00374E7C {
public:
    t_00374E7C();
    u8 pad_0[0x4C];
};
typedef t_00374E7C Unk_Resource;
struct Unk_Scale { u32 x; u32 y; };
struct Unk_Heaps { u32 unk_0; Unk_Heap* heap; };
struct Unk_Archive { void* data; };
struct Unk_Loader {
    u8 pad_0[0x34];
    void* request;
    void* graphics;
    Unk_Heaps* heaps;
    void* buffer;
    Unk_Archive archive;
    u32 step;
    u8 pad_4C[4];
    Unk_Resource* second;
    Unk_Resource* first;
};
extern "C" {
void sub_001EF9FC(Unk_Archive*, void*);
void* sub_0012FC88(Unk_Archive*, u32);
u32 sub_00374310(Unk_Resource*, void*);
void sub_00374768(Unk_Resource*, void*, Unk_Heaps*, const Unk_Scale*, u32);
u32 sub_00374C80(Unk_Resource*, void*, Unk_Heaps*, u32, u32);
}
extern "C" bool sub_00402D88(Unk_Loader* self) {
    switch (self->step) {
    case 1:
        if (sub_0036EEFC(self->request) && !sub_0036ECC4(self->request)) {
            void* data = sub_0011ED58(self->heaps->heap, sub_00132374(self->buffer), 0x80);
            sub_0036B194(self->buffer, data, 0);
            sub_00139DA4(self->buffer);
            self->buffer = data;
            sub_001EF9FC(&self->archive, data);
            self->step = 2;
        }
        break;
    case 2: {
        self->first = new (self->heaps->heap) Unk_Resource;
        self->second = new (self->heaps->heap) Unk_Resource;
        Unk_Scale scale;
        scale.x = 0x10000;
        scale.y = 0x10000;
        if (!sub_00374310(self->first, sub_0012FC88(&self->archive, 11))) {
            sub_0011F074(0, 0, 0);
        }
        scale.x = 0x10000;
        scale.y = 0x20000;
        sub_00374768(self->first, self->graphics, self->heaps, &scale, 0);
        if (!sub_00374C80(self->first, self->graphics, self->heaps, 0, 0)) {
            sub_0011F074(0, 0, 0);
        }
        scale.y = 0x10000;
        scale.x = 0x10000;
        if (!sub_00374310(self->second, sub_0012FC88(&self->archive, 1))) {
            sub_0011F074(0, 0, 0);
        }
        sub_00374768(self->second, self->graphics, self->heaps, &scale, 0);
        if (!sub_00374C80(self->second, self->graphics, self->heaps, 0, 0)) {
            sub_0011F074(0, 0, 0);
        }
        self->step = 5;
        break;
    }
    case 5:
        self->graphics = 0;
        self->heaps = 0;
        return true;
    }
    return false;
}
