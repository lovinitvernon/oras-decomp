#include "types.h"

// Tables and shared things of a battle (guesses).

struct Unk_Glob {
    u8 pad_0;
    u8 kind;
    u8 pad_2[0x52];
    void* save;
    void* pool;
    void* made;
};

typedef u32 (*Unk_Run)(u32, const u32*);

extern "C" {
extern const Unk_Run data_DllBattle_000DC834[];
extern Unk_Glob data_DllBattle_001092B0;
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001E8(u32, void*);
void f_DllBattle_00000228(void*);
void f_DllBattle_000003A8(u32, u32, u32);
void* f_DllBattle_00000670(void*, u32);
void* f_DllBattle_00000678(void*, void*, u32, u32, u32, u32, u32);
void* f_DllBattle_00000818(void*);
u32 f_DllBattle_000655BC(void*, u32);
}

//! DllBattle:0x000A733C f_DllBattle_000A733C
extern "C" u32 f_DllBattle_000A733C(void* me, u8* out) {
    u8 count = 0;
    for (u32 i = 0; i < 0x12; i++) {
        u32 kind = f_DllBattle_000655BC(me, static_cast<u8>(i));
        if (kind == 6 || kind == 0) {
            out[count++] = i;
        }
    }
    return count;
}

//! DllBattle:0x000A73D8 f_DllBattle_000A73D8 set=fpreg
extern "C" void f_DllBattle_000A73D8(void* save, u8 kind, void* heap) {
    data_DllBattle_001092B0.save = save;
    data_DllBattle_001092B0.pool = f_DllBattle_00000670(heap, 0x4DC);
    void* at = f_DllBattle_000001E8(0x14, heap);
    if (at != 0) {
        at = f_DllBattle_00000678(at, heap, 1, 0, 0, 0, 1);
    }
    data_DllBattle_001092B0.made = at;
    data_DllBattle_001092B0.kind = kind;
}

//! DllBattle:0x000A744C f_DllBattle_000A744C
extern "C" void f_DllBattle_000A744C() {
    if (data_DllBattle_001092B0.made != 0) {
        f_DllBattle_000001B8(f_DllBattle_00000818(data_DllBattle_001092B0.made));
        data_DllBattle_001092B0.made = 0;
    }
    if (data_DllBattle_001092B0.pool != 0) {
        f_DllBattle_00000228(data_DllBattle_001092B0.pool);
        data_DllBattle_001092B0.pool = 0;
    }
}

//! DllBattle:0x000A9D50 f_DllBattle_000A9D50
extern "C" u32 f_DllBattle_000A9D50(void* me, const u32* args) {
    u8 id = args[2];
    u32 arg = args[1];
    const u32* rest = args + 3;
    if (id < 0x68) {
        Unk_Run run = data_DllBattle_000DC834[id];
        if (run != 0) {
            return run(arg, rest);
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}
