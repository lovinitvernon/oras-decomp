#include "types.h"

// Short functions of the map code from 0xD8000 on: walking, lights, place flags and model steps.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Closer {
    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x24];
    s32 unk_50;
    u8 pad_54[4];
    u16 unk_58;
};

struct Unk_LightState {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10[4];
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
};

struct Unk_LightOwner {
    u8 pad_0[0xC];
    Unk_LightState unk_C;
};

class Unk_LightTarget {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(const Unk_LightState* a1);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20(const Unk_LightState* a1);
};

struct Unk_PlaceRow {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u16 unk_10[9];
};

struct Unk_PlaceFlag {
    u8 unk_0_0 : 1;
    u8 unk_0_1 : 1;
    u8 unk_0_2 : 1;
    u8 unk_0_3 : 5;
};

extern "C" void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

struct Unk_PlaceFlags {
    Unk_PlaceFlag* Get(u32 index) {
        if (index < 90) {
            return &unk_0[index];
        }
        f_DllField_00000330(0, 0, 0);
        return 0;
    }

    Unk_PlaceFlag* unk_0;
};

struct Unk_Rank {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_WalkList;

struct Unk_Walker {
    u8 pad_0[0x8B4];
    Unk_WalkList* unk_8B4;
};

struct Unk_WalkInfo {
    u8 pad_0[8];
    u16 unk_8;
};

struct Unk_WalkWork {
    Unk_Walker* GetCharacter() { return m_character; }
    void* GetArea() { return m_area; }

    Unk_Walker* m_character;
    u32 unk_4;
    Unk_WalkInfo* unk_8;
    u32 m_area[8];
};

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_ModelWork {
    void* unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_WalkStep {
    u8 unk_0;
    u8 unk_1;
};

struct Unk_WalkRandom {
    u8 pad_0[4];
    u8 unk_4;
    u8 unk_5;
};

struct Unk_TurnKind {
    u8 pad_0[4];
    u8 unk_4;
};

struct Unk_PokeEntry {
    const u16* unk_0;
    u32 unk_4;
    u16 unk_8;
};

struct Unk_Save {
    u8* unk_0;
};

struct Unk_PokeRow {
    u8 pad_0[8];
    Unk_Save* unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_PadGame {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_PadContext {
    u8 pad_0[0x1C];
    Unk_PadGame* unk_1C;
};

struct Unk_TrackRow {
    u8 pad_0[4];
    u8 unk_4;
    u8 unk_5;
};

struct Unk_Track {
    u8 pad_0[0x80];
    u8 unk_80;
    u8 pad_81[3];
    Unk_TrackRow* unk_84;
    u8 pad_88[2];
    u8 unk_8A;
};

struct Unk_ColorOwner {
    u8 pad_0[0xF0];
    u16 unk_F0;
    u8 pad_F2[0x1A];
    void* unk_10C;
    u8 pad_110[0x30];
    u8 unk_140[4];
};

struct Unk_ColorTable {
    u8 pad_0[0x18];
    u32 unk_18;
};

extern const Unk_PlaceRow data_DllField_000F1E24[];
extern const Unk_ColorTable data_DllField_000F1000;

extern "C" {
bool f_DllField_00001260(void* a0, u16 a1);
bool f_DllField_000016F0(void* a0, u16 a1);
void f_DllField_00003990(void* a0, u16 a1);
s32 f_DllField_0008D428(void* a0, u32 a1);
s32 f_DllField_00000D88(void* a0, u32 a1);
u32 f_DllField_00000EC0(void* a0);
void f_DllField_00086FA0(void* a0, void* a1, void* a2, u32 a3);
void f_DllField_00078260(void* a0, void* a1, u32 a2, u32 a3);
u32 f_DllField_00001E48(void* a0);
bool f_DllField_00004310(void* a0);
void f_DllField_00000D10(void* a0, void* a1);
bool f_DllField_00001F18(void* a0, u32 a1);
u32 f_DllField_00005AB0(void* a0);
u8 f_DllField_00002EA8(Unk_Walker* a0);
u32 f_DllField_00000BF8(u32 a0);
void f_DllField_00066E3C(void* a0, u16 a1, u32 a2);
void f_DllField_00005AD0(Unk_WalkList* a0, Unk_Walker* a1);
void* f_DllField_00000BD0(void* a0);
u32 f_DllField_000666BC(void* a0, u32 a1, void* a2);
void f_DllField_0008DC1C(void* a0, u32 a1);
void f_DllField_00000D98(void* a0, Unk_Vec* a1);
void f_DllField_00003900(void* a0, const Unk_Vec* a1);
void f_DllField_00003F98(Unk_Walker* a0, u32 a1);
Unk_PokeEntry* f_DllField_000037B8(u32 a0, u32 a1);
void f_DllField_00002C80(void* a0, u32 a1, const void* a2);
void f_DllField_00002BE0(void* a0, u32 a1, const u16* a2, u32 a3);
u32* f_DllField_00003850(u32 a0, u32 a1);
void f_DllField_00002D88(void* a0, u32 a1, u8 a2);
bool f_DllField_00004280(void* a0, u32 a1, u32 a2);
bool f_DllField_000030B8(void* a0, u32 a1, u32 a2);
void f_DllField_0007DB2C(void* a0, const void* a1, const void* a2, u32 a3, u32 a4);
}

//! DllField:0x000D87E4 f_DllField_000D87E4
extern "C" s32 f_DllField_000D87E4(Unk_Closer* closer) {
    if (!f_DllField_00001260(closer->unk_28, closer->unk_58)) {
        return 2;
    }
    u16 id = closer->unk_58;
    if (f_DllField_000016F0(closer->unk_28, id)) {
        f_DllField_00003990(closer->unk_28, id);
    }
    return closer->unk_50;
}

//! DllField:0x000D90E8 f_DllField_000D90E8 set=fpreg
extern "C" void f_DllField_000D90E8(Unk_LightOwner* owner, Unk_LightTarget* target) {
    Unk_LightState state = owner->unk_C;
    state.unk_4 *= 18.0f;
    state.unk_8 *= 18.0f;
    state.unk_C *= 18.0f;
    target->vf20(&state);
}

//! DllField:0x000D97A8 f_DllField_000D97A8
extern "C" u16 f_DllField_000D97A8(void* a0, u32 a1) {
    s32 index = f_DllField_0008D428(a0, a1);
    if (index != -1) {
        return data_DllField_000F1E24[index].unk_2;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000D97F0 f_DllField_000D97F0
extern "C" bool f_DllField_000D97F0(Unk_PlaceFlags* flags, u32 a1) {
    s32 index = f_DllField_0008D428(flags, a1);
    if (index != -1) {
        Unk_PlaceFlag* flag = flags->Get(index);
        if (flag != 0) {
            return flag->unk_0_2;
        }
    }
    return false;
}

//! DllField:0x000D9840 f_DllField_000D9840
extern "C" bool f_DllField_000D9840(Unk_PlaceFlags* flags, u32 a1) {
    s32 index = f_DllField_0008D428(flags, a1);
    if (index != -1) {
        Unk_PlaceFlag* flag = flags->Get(index);
        if (flag != 0) {
            return flag->unk_0_1;
        }
    }
    return false;
}

//! DllField:0x000D9920 f_DllField_000D9920
extern "C" u16 f_DllField_000D9920(void* a0, u32 a1) {
    s32 index = f_DllField_0008D428(a0, a1);
    if (index != -1) {
        return data_DllField_000F1E24[index].unk_6;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000D99D4 f_DllField_000D99D4
extern "C" u32 f_DllField_000D99D4(Unk_Rank* rank) {
    if (f_DllField_00000D88(rank->unk_8, 0xAA0)) {
        return 9;
    }
    u32 value = f_DllField_00000EC0(rank->unk_4);
    if (value >= 9) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return value;
}

//! DllField:0x000D9A98 f_DllField_000D9A98
extern "C" u16 f_DllField_000D9A98(void* a0, u32 index) {
    if (index >= 76) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    return data_DllField_000F1E24[index].unk_E;
}

//! DllField:0x000D9C04 f_DllField_000D9C04
extern "C" bool f_DllField_000D9C04(Unk_PlaceFlags* flags, u32 a1) {
    s32 index = f_DllField_0008D428(flags, a1);
    if (index != -1) {
        Unk_PlaceFlag* flag = flags->Get(index);
        if (flag != 0) {
            return flag->unk_0_0;
        }
    }
    return false;
}

//! DllField:0x000D9ECC f_DllField_000D9ECC set=fpreg
extern "C" void f_DllField_000D9ECC(Unk_LightOwner* owner, Unk_LightTarget* target) {
    Unk_LightState state = owner->unk_C;
    state.unk_4 *= 0.055555556f;
    state.unk_8 *= 0.055555556f;
    state.unk_C *= 0.055555556f;
    target->vf10(&state);
}

//! DllField:0x000DA7B0 f_DllField_000DA7B0
extern "C" void f_DllField_000DA7B0(u8* owner, u32 a1, u32 a2, u32 a3) {
    u32 grid[14];
    f_DllField_00086FA0(grid, *reinterpret_cast<void**>(owner + 0x7C), owner, a1);
    f_DllField_00078260(owner, grid, a2, a3);
}

//! DllField:0x000DADC0 f_DllField_000DADC0 set=fpreg
extern "C" bool f_DllField_000DADC0(u8* owner, u32 index, bool flag) {
    u8* row = owner + index * 0xF4;
    u32 state = f_DllField_00001E48(row + 0x13C);
    if ((flag && f_DllField_00004310(row + 0x13C)) || state == 1) {
        return true;
    }
    return false;
}

//! DllField:0x000DB29C f_DllField_000DB29C
extern "C" bool f_DllField_000DB29C(void* a0, Unk_WalkWork* work, void* a2) {
    Unk_Walker* character = work->GetCharacter();
    f_DllField_00000D10(character, a2);
    if (f_DllField_00001F18(character, 0x200) && (work->unk_8->unk_8 == 0xF6 || work->unk_8->unk_8 == 0xF4)) {
        return false;
    }
    return true;
}

//! DllField:0x000DBB94 f_DllField_000DBB94
extern "C" void f_DllField_000DBB94(void* a0, Unk_WalkWork* work) {
    Unk_Walker* character = work->GetCharacter();
    Unk_WalkRandom* area = static_cast<Unk_WalkRandom*>(work->GetArea());
    area->unk_4 = f_DllField_00002EA8(character);
    area->unk_5 = 0;
    f_DllField_00066E3C(area, f_DllField_00000BF8(0x16), 1);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000DD824 f_DllField_000DD824
extern "C" u32 f_DllField_000DD824(Unk_TurnKind* kind) {
    switch (kind->unk_4) {
    case 0:
        return 0xA;
    case 1:
        return 0xB;
    case 2:
        return 0xD;
    case 3:
        return 0xC;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000DF0F0 f_DllField_000DF0F0 set=fpreg
extern "C" void f_DllField_000DF0F0(void* a0, Unk_WalkWork* work) {
    Unk_Walker* character = work->GetCharacter();
    f_DllField_00000BD0(character);
    void* map = *reinterpret_cast<void**>(reinterpret_cast<u8*>(character->unk_8B4) + 0x36C0);
    if (map != 0) {
        u32 id = f_DllField_000666BC(map, 0xD, character);
        if (id != 0xFFFF) {
            f_DllField_0008DC1C(map, id);
        }
    }
}

//! DllField:0x000E09C0 f_DllField_000E09C0
extern "C" u32 f_DllField_000E09C0(Unk_TurnKind* kind) {
    switch (kind->unk_4) {
    case 0:
        return 0xE;
    case 1:
        return 0xF;
    case 2:
        return 0x11;
    case 3:
        return 0x10;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000E1048 f_DllField_000E1048
extern "C" bool f_DllField_000E1048(void* a0, Unk_ModelWork* work, void* a2, void* character) {
    void* model = f_DllField_00000BD0(character);
    bool done = true;
    if (model != 0) {
        Unk_Vec place;
        f_DllField_00000D98(character, &place);
        f_DllField_00003900(work->unk_4, &place);
        if (!f_DllField_00005AB0(work->unk_4)) {
            done = false;
        }
    }
    return done;
}

//! DllField:0x000E31D4 f_DllField_000E31D4 set=fpreg
extern "C" void f_DllField_000E31D4(void* a0, Unk_WalkWork* work) {
    Unk_Walker* character = work->GetCharacter();
    Unk_WalkStep* area = static_cast<Unk_WalkStep*>(work->GetArea());
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    f_DllField_00003F98(character, 0x14);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E33A0 f_DllField_000E33A0 set=fpreg
extern "C" void f_DllField_000E33A0(void* a0, Unk_WalkWork* work) {
    Unk_Walker* character = work->GetCharacter();
    Unk_WalkStep* area = static_cast<Unk_WalkStep*>(work->GetArea());
    area->unk_1 = 0;
    area->unk_0 = f_DllField_00002EA8(character);
    f_DllField_00003F98(character, 0x14);
    Unk_WalkList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000E4EB4 f_DllField_000E4EB4
extern "C" u32 f_DllField_000E4EB4(Unk_PokeRow* row, void* words) {
    Unk_PokeEntry* entry = f_DllField_000037B8(row->unk_C, row->unk_10);
    f_DllField_00002C80(words, 0, row->unk_8->unk_0 + 0x129A0);
    f_DllField_00002BE0(words, 1, entry->unk_0, entry->unk_8);
    return 7;
}

//! DllField:0x000E5220 f_DllField_000E5220
extern "C" u32 f_DllField_000E5220(Unk_PokeRow* row, void* words) {
    f_DllField_00002C80(words, 0, row->unk_8->unk_0 + 0x129A0);
    f_DllField_00002D88(words, 1, *f_DllField_00003850(row->unk_C, row->unk_10));
    return 9;
}

//! DllField:0x000E53E0 f_DllField_000E53E0
extern "C" bool f_DllField_000E53E0(void* a0, Unk_PadContext* context) {
    void* pad = context->unk_1C->unk_28;
    if (f_DllField_00004280(pad, 3, 0) && f_DllField_000030B8(pad, 3, 0)) {
        return true;
    }
    return false;
}

//! DllField:0x000E5A84 f_DllField_000E5A84
extern "C" u8 f_DllField_000E5A84(Unk_Track* track) {
    if (track->unk_8A != 0x49) {
        return track->unk_8A;
    }
    if (track->unk_84 != 0) {
        if (track->unk_80 == 8) {
            return track->unk_84->unk_5;
        }
        return track->unk_84->unk_4;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000E5DD0 f_DllField_000E5DD0
extern "C" void f_DllField_000E5DD0(Unk_ColorOwner* owner, u32 a1, u32 a2) {
    union {
        u32 word;
        u16 half[2];
    } color;
    color.word = data_DllField_000F1000.unk_18;
    color.half[0] = owner->unk_F0;
    f_DllField_0007DB2C(owner->unk_10C, &color, owner->unk_140, a1, a2);
}
