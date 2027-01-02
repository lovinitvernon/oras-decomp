// file: src/main/unsorted/sub_004770CC__0x004770CC.cpp
#include "types.h"
// Takes down everything a 3D scene owns. All names are guesses; only the offsets come from the game.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
extern "C" {
void sub_00139DA4(void* memory);
void sub_001EF9FC(u32* to, u32 value);  // stores the value
}
struct Unk_Scene4770CC {
    u8 unk_0[0x3C];
    Unk_Owned* unk_3C;
    u8 unk_40[0x168];
    void* unk_1A8;
    void* unk_1AC;
    void* unk_1B0;
    s32 unk_1B4;
    Unk_Owned* unk_1B8;
    Unk_Owned** unk_1BC;
    s32 unk_1C0;
    Unk_Owned* unk_1C4;
    Unk_Owned** unk_1C8;
    Unk_Owned* unk_1CC;
    Unk_Owned* unk_1D0;
    Unk_Owned* unk_1D4;
    Unk_Owned* unk_1D8;
    Unk_Owned* unk_1DC;
    Unk_Owned* unk_1E0;
    Unk_Owned* unk_1E4;
    Unk_Owned* unk_1E8;
    Unk_Owned* unk_1EC;
    void* unk_1F0[7];
    u32 unk_20C[7];
    u8 unk_228[0x8C];
    Unk_Owned* unk_2B4;
    Unk_Owned* unk_2B8;
    u8 unk_2BC[0x68];
    s32 unk_324;
    u32** unk_328;
    u8 unk_32C[0xA];
    u8 unk_336;
    u8 unk_337[0xA];
    u8 unk_341;
    u8 unk_342;
    u8 unk_343[0xE];
    u8 unk_351;
    u8 unk_352;
    u8 unk_353;
    u8 unk_354[0xE0];
    bool unk_434;
    u8 unk_435[3];
    Unk_Owned* unk_438[2];
    Unk_Owned* unk_440[2];
};
extern "C" void sub_00475000(Unk_Scene4770CC*);
//! 0x004770CC sub_004770CC set=fpreg
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
template <class T> static inline void SafeDeleteArray(T*& p) {
    if (p != 0) {
        delete[] p;
        p = 0;
    }
}
static inline void Free(void*& memory) {
    if (memory != 0) {
        sub_00139DA4(memory);
        memory = 0;
    }
}
static void DeleteShown(Unk_Scene4770CC* me) {
    if (me->unk_1D4 != 0) {
        delete me->unk_1D4;
        me->unk_1D4 = 0;
    } else {
        if (me->unk_1D0 == 0) {
            return;
        }
        delete me->unk_1D0;
    }
    me->unk_1D0 = 0;
}
extern "C" void sub_004770CC(Unk_Scene4770CC* me) {
    if (me->unk_434) {
        for (s32 i = 0; i < 2; i++) {
            if (me->unk_440[i] != 0) {
            delete me->unk_440[i];
            me->unk_440[i] = 0;
        }
            if (me->unk_438[i] != 0) {
            delete me->unk_438[i];
            me->unk_438[i] = 0;
        }
        }
        me->unk_434 = false;
    }
    if (me->unk_1E8 != 0) {
        SafeDelete(me->unk_1EC);
        SafeDelete(me->unk_1E8);
    }
    if (me->unk_328 != 0) {
        for (s32 i = 0; i < me->unk_324; i++) {
            if (me->unk_328[i] != 0) {
            delete[] me->unk_328[i];
            me->unk_328[i] = 0;
        }
        }
        SafeDeleteArray(me->unk_328);
    }
    SafeDelete(me->unk_1DC);
    SafeDelete(me->unk_1D8);
    SafeDelete(me->unk_2B4);
    SafeDelete(me->unk_2B8);
    SafeDelete(me->unk_1E4);
    DeleteShown(me);
    SafeDelete(me->unk_1CC);
    SafeDelete(me->unk_1E0);
    SafeDelete(me->unk_1C4);
    SafeDelete(me->unk_1B8);
    SafeDelete(me->unk_3C);
    Free(me->unk_1AC);
    if (me->unk_1F0[0] == 0) {
        if (me->unk_1B0 != 0) {
            sub_00139DA4(me->unk_1B0);
        }
        if (me->unk_1A8 != 0) {
            sub_00139DA4(me->unk_1A8);
        }
    }
    me->unk_1B0 = 0;
    me->unk_1A8 = 0;
    if (me->unk_1BC != 0) {
        for (s32 i = 0; i < me->unk_1B4; i++) {
            delete me->unk_1BC[i];
        }
        SafeDeleteArray(me->unk_1BC);
    }
    if (me->unk_1C8 != 0) {
        for (s32 i = 0; i < me->unk_1C0; i++) {
            if (me->unk_1C8[i] != 0) {
            delete me->unk_1C8[i];
            me->unk_1C8[i] = 0;
        }
        }
        SafeDeleteArray(me->unk_1C8);
    }
    sub_00475000(me);
    for (s32 i = 0; i < 7; i++) {
        if (me->unk_1F0[i] != 0) {
            sub_00139DA4(me->unk_1F0[i]);
        }
        me->unk_1F0[i] = 0;
        sub_001EF9FC(&me->unk_20C[i], 0);
    }
    me->unk_342 = 0;
    me->unk_341 = 0;
    me->unk_351 = 0;
    me->unk_352 = 0;
    me->unk_353 = 0;
    me->unk_336 = 0;
}
