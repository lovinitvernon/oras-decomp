#include "types.h"

// Steps of the Pokedex's processes: each does its work and moves the step on to the next of
// twelve. All names are guesses.

struct Unk_ZukanDeletable {
    virtual ~Unk_ZukanDeletable();
};

struct Unk_ZukanPane {
    u8 pad_0[0xB7];
    u8 m_flags;

    void SetVisible(bool visible) { m_flags = (m_flags & 0xFE) | visible; }
    void Hide() { m_flags &= 0xFE; }
};

struct Unk_ZukanProc {
    void* unk_0;
    u8 m_step;
    u8 pad_5[3];

    void NextStep() { m_step = (m_step + 1) % 12; }
};

struct Unk_ZukanScreen {
    u8 pad_0[0x1C];
    struct Unk_ZukanView* unk_1C;
};

struct Unk_ZukanView {
    u8 pad_0[0x31];
    u8 unk_31;
    u8 pad_32[6];
    void* unk_38;
};

struct Unk_ZukanParade : Unk_ZukanProc {
    u8 pad_8[8];
    struct Unk_ZukanStage* unk_10;
    u8 pad_14[8];
    Unk_ZukanDeletable* unk_1C;
    Unk_ZukanDeletable* unk_20;
    u8 pad_24[0x28];
    Unk_ZukanDeletable* unk_4C;
};

struct Unk_ZukanStage {
    u8 pad_0[0x40];
    struct Unk_ZukanCamera* unk_40;
};

struct Unk_ZukanCamera {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_ZukanPicSys : Unk_ZukanProc {
    u32 unk_8;
    u8 pad_C[4];
    Unk_ZukanDeletable* unk_10;
    Unk_ZukanDeletable* unk_14;
};

struct Unk_ZukanModelSys : Unk_ZukanProc {
    void* m_heap;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    void* unk_28;
};

struct Unk_ZukanPhase {
    u32 m_phase;
    u32 unk_4;
    u32 unk_8;

    void Set(u32 phase) {
        m_phase = phase;
        unk_4 = 0;
        unk_8 = 0;
    }
};

struct Unk_ZukanSearch : Unk_ZukanProc {
    u8 pad_8[0x10];
    Unk_ZukanScreen* unk_18;
    u8 pad_1C[0x34];
    u32 unk_50;
    u8 pad_54[0xE8];
    u32 unk_13C;
    u8 pad_140[0x1C];
    Unk_ZukanPhase m_phase;
    u8 pad_168[0x11C];
    Unk_ZukanScreen* unk_284;
    u8 pad_288[0x70];
    u32 unk_2F8;
    u8 pad_2FC[0x360];
    u32 unk_65C;
};

struct Unk_ZukanLaunch : Unk_ZukanProc {
    u8 pad_8[0x28];
    Unk_ZukanPane* unk_30;
    Unk_ZukanPhase m_phase;
};

struct Unk_ZukanDeskmat : Unk_ZukanProc {
    u8 pad_8[0x14];
    void* unk_1C;
};

struct Unk_ZukanCommonRes : Unk_ZukanProc {
    u8 pad_8[0x10];
    void* unk_18;
    u8 pad_1C[4];
    u32 unk_20[7];
    u32 unk_3C[2];
    u8 pad_44[0x50];
    u8 unk_94;
};

struct Unk_ZukanMenuCursor : Unk_ZukanProc {
    void* m_heap;
    u32 unk_C;
    u8 pad_10[0xC];
    u32 unk_1C;
    Unk_ZukanDeletable* unk_20;
    u32 unk_24;
};

struct Unk_ZukanModelDisp : Unk_ZukanProc {
    u8 pad_8[0x1C];
    void* unk_24;
    u16 unk_28;
    u8 pad_2A[0xA];
    u8 unk_34;
    u8 unk_35;
    u8 unk_36;
    u8 unk_37;
    void* unk_38;
    u8 pad_3C[9];
    u8 unk_45;
};

void f_DllSangoZukan_000001E8(void* p);
void* f_DllSangoZukan_00000210(u32 size, void* heap);
void f_DllSangoZukan_000003E0(void* a, u32 b, f32 c);
void f_DllSangoZukan_000003E8(void* a, u32 b);
void f_DllSangoZukan_000003F8(void* a, u32 b);
void* f_DllSangoZukan_000006F8(void* self, u32 a);
void f_DllSangoZukan_00000700(void* self, void* heap, u32 a, u32 b);
void f_DllSangoZukan_00000708(void* self);
void f_DllSangoZukan_00000710(void* self);
void f_DllSangoZukan_00000798(void* a, u32 b);
void* f_DllSangoZukan_00000E38(void* self);
void f_DllSangoZukan_00000E40(void* self, void* heap, u32 a, u32 b, u32 c, u32 d);
void f_DllSangoZukan_00000E50(void* self, u32 a, u32 b);
void f_DllSangoZukan_00000E58(void* self, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
void f_DllSangoZukan_00000E60(void* self);
void* f_DllSangoZukan_00000E68(void* self);
void f_DllSangoZukan_000016F0(void* a);
void f_DllSangoZukan_00002534(Unk_ZukanLaunch* self);
void f_DllSangoZukan_000031EC(Unk_ZukanLaunch* self);
void f_DllSangoZukan_0000D9D8(Unk_ZukanSearch* self);
void f_DllSangoZukan_000155B0(Unk_ZukanSearch* self);
void f_DllSangoZukan_000157CC(Unk_ZukanSearch* self);
void f_DllSangoZukan_00015AEC(Unk_ZukanSearch* self);
void f_DllSangoZukan_00017B00(void* self);
bool f_DllSangoZukan_0001902C(void* self);
bool f_DllSangoZukan_00000E48(void* self);
bool f_DllSangoZukan_00018E38(void* self);
bool f_DllSangoZukan_00028A50(void* self);

template <typename T>
static inline void Delete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

//! DllSangoZukan:0x0000466C f_DllSangoZukan_0000466C
u32 f_DllSangoZukan_0000466C(Unk_ZukanParade* self) {
    Delete(self->unk_20);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00010860 f_DllSangoZukan_00010860
u32 f_DllSangoZukan_00010860(Unk_ZukanParade* self) {
    Delete(self->unk_4C);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0002737C f_DllSangoZukan_0002737C
u32 f_DllSangoZukan_0002737C(Unk_ZukanParade* self) {
    Delete(self->unk_1C);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00027A38 f_DllSangoZukan_00027A38
u32 f_DllSangoZukan_00027A38(Unk_ZukanPicSys* self) {
    Delete(self->unk_10);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x000279F0 f_DllSangoZukan_000279F0
u32 f_DllSangoZukan_000279F0(Unk_ZukanPicSys* self) {
    if (!f_DllSangoZukan_00028A50(self->unk_10)) {
        return 1;
    }
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00027CD8 f_DllSangoZukan_00027CD8
u32 f_DllSangoZukan_00027CD8(Unk_ZukanPicSys* self) {
    if (!f_DllSangoZukan_00028A50(self->unk_14)) {
        return 1;
    }
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x000285F0 f_DllSangoZukan_000285F0
u32 f_DllSangoZukan_000285F0(Unk_ZukanModelSys* self) {
    if (!f_DllSangoZukan_00000E48(self->unk_28)) {
        return 1;
    }
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00004770 f_DllSangoZukan_00004770
u32 f_DllSangoZukan_00004770(Unk_ZukanParade* self) {
    if (f_DllSangoZukan_0001902C(self->unk_20)) {
        return 1;
    }
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0000A270 f_DllSangoZukan_0000A270
u32 f_DllSangoZukan_0000A270(Unk_ZukanParade* self) {
    if (f_DllSangoZukan_00018E38(self->unk_1C)) {
        return 1;
    }
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00008C04 f_DllSangoZukan_00008C04
u32 f_DllSangoZukan_00008C04(Unk_ZukanSearch* self) {
    self->unk_50 = 0;
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0000EC28 f_DllSangoZukan_0000EC28
u32 f_DllSangoZukan_0000EC28(Unk_ZukanSearch* self) {
    self->unk_13C = 0;
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0001BB84 f_DllSangoZukan_0001BB84
u32 f_DllSangoZukan_0001BB84(Unk_ZukanSearch* self) {
    Unk_ZukanView* view = self->unk_284->unk_1C;
    view->unk_31 = 1;
    self->unk_2F8 = 0;
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00020880 f_DllSangoZukan_00020880
u32 f_DllSangoZukan_00020880(Unk_ZukanSearch* self) {
    Unk_ZukanView* view = self->unk_18->unk_1C;
    view->unk_31 = 2;
    self->unk_65C = 0;
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0001BBC8 f_DllSangoZukan_0001BBC8
u32 f_DllSangoZukan_0001BBC8(Unk_ZukanSearch* self) {
    Unk_ZukanView* view = self->unk_284->unk_1C;
    view->unk_31 = 0;
    self->unk_2F8 = 0;
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00021298 f_DllSangoZukan_00021298
u32 f_DllSangoZukan_00021298(Unk_ZukanSearch* self) {
    Unk_ZukanView* view = self->unk_18->unk_1C;
    view->unk_31 = 0;
    self->unk_65C = 0;
    self->NextStep();
    return 0;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x00003004 f_DllSangoZukan_00003004 set=fpreg
u32 f_DllSangoZukan_00003004(Unk_ZukanLaunch* self) {
    f_DllSangoZukan_00002534(self);
    f_DllSangoZukan_000031EC(self);
    self->m_phase.Set(2);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00003124 f_DllSangoZukan_00003124
u32 f_DllSangoZukan_00003124(Unk_ZukanLaunch* self) {
    if (self->unk_30 != 0) {
        self->unk_30->Hide();
    }
    self->NextStep();
    return 1;
}

//! DllSangoZukan:0x000046C0 f_DllSangoZukan_000046C0
u32 f_DllSangoZukan_000046C0(Unk_ZukanParade* self) {
    f_DllSangoZukan_000016F0(self->unk_20);
    f_DllSangoZukan_000003E0(self->unk_10->unk_40->unk_34, 0, 1.0f);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00009D0C f_DllSangoZukan_00009D0C
u32 f_DllSangoZukan_00009D0C(Unk_ZukanDeskmat* self) {
    f_DllSangoZukan_00017B00(self->unk_1C);
    self->NextStep();
    return 0;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x0000AA0C f_DllSangoZukan_0000AA0C set=fpreg
u32 f_DllSangoZukan_0000AA0C(Unk_ZukanCommonRes* self) {
    for (s32 i = 0; i < 2; i++) {
        f_DllSangoZukan_000003F8(self->unk_18, self->unk_3C[i]);
    }
    f_DllSangoZukan_000003F8(self->unk_18, self->unk_20[self->unk_94]);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0000B1A4 f_DllSangoZukan_0000B1A4
u32 f_DllSangoZukan_0000B1A4(Unk_ZukanMenuCursor* self) {
    void* cursor = f_DllSangoZukan_00000210(0x18, self->m_heap);
    if (cursor != 0) {
        cursor = f_DllSangoZukan_000006F8(cursor, self->unk_1C);
    }
    self->unk_20 = static_cast<Unk_ZukanDeletable*>(cursor);
    f_DllSangoZukan_00000700(self->unk_20, self->m_heap, self->unk_C, 0x10);
    self->unk_24 = 0;
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0000B20C f_DllSangoZukan_0000B20C
u32 f_DllSangoZukan_0000B20C(Unk_ZukanMenuCursor* self) {
    f_DllSangoZukan_00000708(self->unk_20);
    f_DllSangoZukan_00000710(self->unk_20);
    Delete(self->unk_20);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0000B270 f_DllSangoZukan_0000B270
u32 f_DllSangoZukan_0000B270(Unk_ZukanMenuCursor* self) {
    f_DllSangoZukan_000003E8(self->unk_20, 0);
    self->NextStep();
    return 1;
}

//! DllSangoZukan:0x0000C038 f_DllSangoZukan_0000C038
u32 f_DllSangoZukan_0000C038(Unk_ZukanModelDisp* self) {
    self->unk_28 = 0;
    self->unk_34 = 0;
    self->unk_35 = 0;
    self->unk_36 = 0;
    self->unk_37 = 0;
    if (self->unk_24 != 0) {
        f_DllSangoZukan_000016F0(self->unk_24);
    }
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x0000C094 f_DllSangoZukan_0000C094
u32 f_DllSangoZukan_0000C094(Unk_ZukanModelDisp* self) {
    self->unk_45 = 1;
    if (self->unk_38 != 0) {
        f_DllSangoZukan_00000798(self->unk_38, 0);
    }
    self->NextStep();
    return 0;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSangoZukan:0x0000EBC4 f_DllSangoZukan_0000EBC4 set=fpreg
u32 f_DllSangoZukan_0000EBC4(Unk_ZukanSearch* self) {
    f_DllSangoZukan_0000D9D8(self);
    f_DllSangoZukan_00015AEC(self);
    f_DllSangoZukan_000157CC(self);
    f_DllSangoZukan_000155B0(self);
    self->m_phase.Set(2);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00027D20 f_DllSangoZukan_00027D20
u32 f_DllSangoZukan_00027D20(Unk_ZukanPicSys* self) {
    Delete(self->unk_14);
    Delete(self->unk_10);
    self->NextStep();
    return 0;
}

//! DllSangoZukan:0x00028580 f_DllSangoZukan_00028580
u32 f_DllSangoZukan_00028580(Unk_ZukanModelSys* self) {
    void* system = f_DllSangoZukan_00000210(0x68, self->m_heap);
    if (system != 0) {
        system = f_DllSangoZukan_00000E38(system);
    }
    self->unk_28 = system;
    f_DllSangoZukan_00000E40(self->unk_28, self->m_heap, self->unk_C, self->unk_18, self->unk_1C, self->unk_24);
    self->NextStep();
    return 1;
}

//! DllSangoZukan:0x00028638 f_DllSangoZukan_00028638
u32 f_DllSangoZukan_00028638(Unk_ZukanModelSys* self) {
    f_DllSangoZukan_00000E50(self->unk_28, self->unk_10, self->unk_14);
    f_DllSangoZukan_00000E58(self->unk_28, self->unk_20, 0, 0x30000, self->unk_10, self->unk_14, 6, 0);
    self->NextStep();
    return 1;
}

//! DllSangoZukan:0x000286A8 f_DllSangoZukan_000286A8
u32 f_DllSangoZukan_000286A8(Unk_ZukanModelSys* self) {
    f_DllSangoZukan_00000E60(self->unk_28);
    if (self->unk_28 != 0) {
        f_DllSangoZukan_000001E8(f_DllSangoZukan_00000E68(self->unk_28));
        self->unk_28 = 0;
    }
    self->NextStep();
    return 0;
}
