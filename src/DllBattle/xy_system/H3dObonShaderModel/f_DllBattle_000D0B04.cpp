// file: src/DllBattle/xy_system/H3dObonShaderModel/f_DllBattle_000D0B04.cpp
#include "types.h"
struct Unk_Setup {
    u32 unk_0;
    void* heap;
};
struct Unk_Parts {
    u8 parts[7][0x10];
    s32 at[7];
};
struct Unk_Extra {
    u32 a, b;
};
struct Unk_ShaderModel {
    u8 unk_0[0x17C];
    s32 count;
    Unk_Parts* parts;
};
extern "C" {
extern const u32 data_DllBattle_00109330[7];
void* f_DllBattle_00000568(void* array, void* ctor, u32 size, u32 count);
s32 f_DllBattle_00000A80(void* model);
void* f_DllBattle_00001C70(u32 size, void* heap);
void f_DllBattle_00001F10(void* model, Unk_Setup* setup, u32 a2, u32 a3, Unk_Extra extra);
s32 f_DllBattle_00001F18(void* model, s32 material, u32 name);
void f_DllBattle_00001F20(void* model, s32 material, s32 at, void* part);
Unk_Parts* f_DllBattle_000D0AB4(Unk_Parts* me);
}
//! DllBattle:0x000D0B04 f_DllBattle_000D0B04 set=fpreg
extern "C" void f_DllBattle_000D0B04(Unk_ShaderModel* me, Unk_Setup* setup, u32 a2, u32 a3, Unk_Extra extra) {
    f_DllBattle_00001F10(me, setup, a2, a3, extra);
    s32 made = f_DllBattle_00000A80(me);
    me->count = made;
    u32 count = made;
    void* parts = f_DllBattle_00001C70(made * sizeof(Unk_Parts), setup->heap);
    if (parts != 0) {
        parts = f_DllBattle_00000568(parts, reinterpret_cast<void*>(f_DllBattle_000D0AB4), sizeof(Unk_Parts), count);
    }
    me->parts = static_cast<Unk_Parts*>(parts);
    for (s32 i = 0; i < me->count; i++) {
        for (s32 j = 0; j < 7; j++) {
            s32 at = f_DllBattle_00001F18(me, i, data_DllBattle_00109330[j]);
            if (at >= 0) {
                me->parts[i].at[j] = at;
                f_DllBattle_00001F20(me, i, me->parts[i].at[j], me->parts[i].parts[j]);
            }
        }
    }
}
