// file: src/main/unsorted/sub_00395B48__0x00395B48.cpp
#include "types.h"
// The classes, their fields and every name here are guesses: only the offsets are the game's.

//! 0x00395B48 sub_00395B48 set=fpreg
extern "C" {
void sub_00394B20(void*);
void sub_00139DA4(void*);
void sub_002FFAAC(void*);
}
class Unk_Part {
public:
    virtual ~Unk_Part();
};
struct Unk_Slot { Unk_Part* part; u8 unk_4; u8 used; };
struct Unk_Pool {
    Unk_Slot* slots;
    u32 count;
    bool IsUsed(u32 index) const { return slots[index].used != 0; }
    void Remove(u32 index) {
        Unk_Slot& slot = slots[index];
        if (slot.used) {
            if (slot.part != 0) {
                delete slot.part;
                slot.part = 0;
            }
            slot.used = 0;
        }
    }
    void Clear() {
        if (slots != 0) {
            for (u32 i = 0; i < count; i++) {
                if (IsUsed(i)) {
                    Remove(i);
                }
            }
            sub_00139DA4(slots);
            slots = 0;
        }
    }
};
struct Unk_Assert { u8 pad_0[0x6C]; void (*handler)(const void*); };
struct Unk_Manager {
    Unk_Part* parts[14];
    void* unk_38;
    u32 unk_3C;
    void* buffer;
    u8 pad_44[0x20];
    Unk_Pool* pool;
};
extern "C" {
extern Unk_Manager* data_0062F82C;
extern Unk_Assert data_006173F0;
extern const u8 data_005A55FC[];
}
static void ClearInstance() {
    if (data_0062F82C == 0) {
        while (true) {
            if (data_006173F0.handler != 0) {
                data_006173F0.handler(data_005A55FC);
            }
        }
    }
    data_0062F82C = 0;
}
static void Free(Unk_Manager* self) {
    if (self->buffer != 0) {
        sub_00139DA4(self->buffer);
        self->buffer = 0;
    }
}
static void Delete(Unk_Pool* pool) {
    if (pool != 0) {
        pool->Clear();
        sub_002FFAAC(pool);
    }
}
extern "C" Unk_Manager* sub_00395B48(Unk_Manager* self) {
    sub_00394B20(self);
    self->unk_3C = 0;
    Free(self);
    self->unk_38 = 0;
    Delete(self->pool);
    delete self->parts[13];
    delete self->parts[12];
    delete self->parts[11];
    delete self->parts[10];
    delete self->parts[9];
    delete self->parts[8];
    delete self->parts[7];
    delete self->parts[6];
    delete self->parts[5];
    delete self->parts[4];
    delete self->parts[3];
    delete self->parts[2];
    delete self->parts[1];
    delete self->parts[0];
    ClearInstance();
    return self;
}
