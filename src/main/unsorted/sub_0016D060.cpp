// file: src/main/unsorted/sub_0016D060__0x0016D060.cpp
#include "types.h"
// All struct and member names are guesses.

//! 0x0016D060 sub_0016D060
struct Buffer {
    u32 id;
    s32 kind;
    void* memory;
    Buffer* next;
};
struct Buffers {
    Buffer* table[0x201];
    u32 unk_804;
    Buffer* array;
    Buffer* element;
    Buffer* attributes[16];
};
struct Attribute {
    u32 unk_0[4];
    u32 buffer;
    u32 unk_14;
};
struct Context {
    u32 changed;
    u8 unk_4[0x454];
    Attribute attributes[16];
    u32 elementBuffer;
    u32 arrayBuffer;
    u32 lockedBuffer;
};
struct Shared {
    Buffers* buffers;
    u32 firstFree;
};
typedef void (*FreeFunction)(u32 area, u32 kind, u32 id, void* memory);
extern "C" Context* data_0061E3DC;
extern "C" Shared data_00616DA4;
extern "C" FreeFunction data_00616D88;
extern "C" void sub_0016F290(Buffer* buffer);

static u32 SetFirst(Shared* shared, const u32* at) {
    u32 first = shared->firstFree;
    u32 id = *at;
    if (id < first) {
        shared->firstFree = id;
    }
    return id;
}
extern "C" void sub_0016D060(s32 count, const u32* ids) {
    Context* context = data_0061E3DC;
    for (s32 i = 0; i < count; i++) {
        u32 id = ids[i];
        if (id == 0) {
            continue;
        }
        Buffers* buffers = data_00616DA4.buffers;
        Buffer* before = 0;
        Buffer* buffer = buffers->table[id & 0x1FF];
        while (buffer != 0) {
            if (id <= buffer->id) {
                break;
            }
            before = buffer;
            buffer = buffer->next;
        }
        if (buffer == 0 || buffer->id != id) {
            continue;
        }
        if (context->lockedBuffer == id) {
            buffers->unk_804 = id;
            continue;
        }
        if (context->arrayBuffer == id) {
            context->changed |= 2;
            context->arrayBuffer = 0;
            buffers->array = 0;
        }
        if (context->elementBuffer == ids[i]) {
            context->changed |= 2;
            context->elementBuffer = 0;
            buffers->element = 0;
        }
        for (s32 at = 0; at < 16; at++) {
            if (context->attributes[at].buffer == ids[i]) {
                buffers->attributes[at] = 0;
            }
        }
        u32 last = SetFirst(&data_00616DA4, &ids[i]);
        if (before == 0) {
            buffers->table[last & 0x1FF] = buffers->table[last & 0x1FF]->next;
        } else {
            before->next = buffer->next;
        }
        switch (buffer->kind) {
        case 0:
            if (buffer->memory != 0) {
                sub_0016F290(buffer);
                if (data_00616D88 != 0) {
                    data_00616D88(0x10000, 0x100, 0, buffer->memory);
                }
            }
            if (data_00616D88 != 0) {
                data_00616D88(0x10000, 0x100, 0, buffer);
            }
            continue;
        case 1:
            if (buffer->memory != 0) {
                if (data_00616D88 != 0) {
                    data_00616D88(0x10000, 0x100, 0, buffer->memory);
                }
            }
            if (data_00616D88 != 0) {
                data_00616D88(0x10000, 0x100, 0, buffer);
            }
            continue;
        }
    }
}
