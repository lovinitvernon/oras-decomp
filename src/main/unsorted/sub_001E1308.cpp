// file: src/main/unsorted/sub_001E1308__0x001E1308.cpp
#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class t_001129FC {
public:
    t_001129FC(void* heap);

    u8 pad_0[0x1C];
};

class t_001F0558 {
public:
    t_001F0558(void* heap);

    u8 pad_0[0x10];
    u8 unk_10;
    u8 pad_11[0x27];
};

struct Unk_Setup {
    u8 pad_0[0x64];
    void* unk_64;
};

struct Unk_Row {
    u32 unk_0[3];
    u32 unk_C[2];
    u32 unk_14;
};

struct Unk_Player {
    u8 unk_0;
    u8 unk_1;
    u8 pad_2[0x2A];
    Unk_Row unk_2C;
    u8 pad_44[5];
    u8 unk_49;
    u8 pad_4A[2];
    t_001129FC* unk_4C;
    t_001129FC* unk_50;
    t_001129FC* unk_54;
    t_001129FC* unk_58;
    u8 pad_5C[0x14];
    t_001F0558* unk_70;
    t_001F0558* unk_74;
    t_001F0558* unk_78;
    u8 pad_7C[0x3C];
    u32 unk_B8;
    u8 pad_BC[0x60];
    u8 unk_11C;
    u8 pad_11D[3];
    void* unk_120;
};

extern "C" {
void sub_0011F074(u32, u32, u32);
void sub_001D6C74(Unk_Player*);
void sub_003675F4(Unk_Player*, Unk_Setup*, u32);
void* sub_001235A8(u32 size, void* heap);
void* sub_00123574(u32 size, void* heap);
void sub_003B6720(t_001129FC*, u32);
void sub_001E3620(void* source, u32 kind, t_001F0558* to, void* heap);
void sub_001E3480(void* source, u32 kind, t_001129FC* to, void* heap);
extern const Unk_Row data_0057A014[];
}

inline void* operator new(u32 size, void* heap) throw() {
    return sub_001235A8(size, heap);
}

//! 0x001E1308 sub_001E1308 set=fpreg
static void CopyRow(Unk_Row& to, const Unk_Row& from) {
    to = from;
}
static const Unk_Row& RowOf(u32 kind) {
    return data_0057A014[kind];
}
static void Load(t_001129FC* first, t_001F0558* const& second, Unk_Setup* setup, u32 kind, void* heap) {
    void* source = setup->unk_64;
    sub_001E3620(source, kind, second, heap);
    sub_001E3480(source, kind, first, heap);
}
static void MakeWork(Unk_Player* me, void* heap) {
    if (me->unk_120 == 0) {
        me->unk_120 = sub_00123574(0xC00, heap);
    }
}
extern "C" void sub_001E1308(Unk_Player* me, Unk_Setup* setup, u32 a2, u32 mode, u32 a4, void* heap) {
    if (mode == 4) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_50 != 0) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_70 != 0) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_58 != 0) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_78 != 0) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_54 != 0) {
        sub_0011F074(0, 0, 0);
    }
    if (me->unk_74 != 0) {
        sub_0011F074(0, 0, 0);
    }
    sub_001D6C74(me);
    sub_003675F4(me, setup, a2);
    me->unk_11C = 0;
    me->unk_4C = new (heap) t_001129FC(heap);
    sub_003B6720(me->unk_4C, a4);
    me->unk_50 = new (heap) t_001129FC(heap);
    me->unk_58 = new (heap) t_001129FC(heap);
    me->unk_54 = new (heap) t_001129FC(heap);
    me->unk_70 = new (heap) t_001F0558(heap);
    me->unk_78 = new (heap) t_001F0558(heap);
    me->unk_74 = new (heap) t_001F0558(heap);
    Load(me->unk_50, me->unk_70, setup, 0, heap);
    Load(me->unk_58, me->unk_78, setup, 1, heap);
    Load(me->unk_54, me->unk_74, setup, 2, heap);
    CopyRow(me->unk_2C, RowOf(me->unk_70->unk_10));
    me->unk_0 = 2;
    me->unk_1 = mode;
    me->unk_49 = 3;
    MakeWork(me, heap);
    me->unk_B8 = 0;
}
