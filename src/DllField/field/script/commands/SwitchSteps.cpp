#include "types.h"

// Functions that choose by a `switch` with a jump table. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_GameData {
    u8 pad_0[0x1c];
    u8** unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Manager {
    u8 pad_0[0xc];
    Unk_GameData* unk_C;
};

struct Unk_Args {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Record {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 pad_5[0x1e];
    u8 unk_23;
    u8 unk_24;
    u8 unk_25;
    u8 unk_26[2];
};

struct Unk_Entry {
    u8 unk_0;
    u8 pad_1[0x1];
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    f32 unk_8;
    u32 unk_C[2];
};

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void* f_DllField_00000BD0();
Unk_Manager* f_DllField_00001048();
void f_DllField_000019F0(void*, u32, Unk_Entry*);
u32 f_DllField_000022B8(void*, u32);
void f_DllField_00002F90(void*, Unk_Record*);
void* f_DllField_0008C078(void*);
void f_DllField_0008EBE0(void*, u32, u32);
}

//! DllField:0x00059B14 ScrCmd_GetContestNewestData
extern "C" u32 ScrCmd_GetContestNewestData(void*, const Unk_Args* args) {
    u32 kind = args->unk_4;
    Unk_Record record;
    f_DllField_00002F90(*f_DllField_00001048()->unk_C->unk_1C + 0x1FFF8, &record);
    switch (kind) {
    case 0:
        return record.unk_0;
    case 1:
        return record.unk_2;
    case 2:
        return record.unk_3;
    case 3:
        return record.unk_4;
    case 4:
        return record.unk_23;
    case 5:
        return record.unk_24;
    case 6:
        return record.unk_25;
    }
    return 0;
}

//! DllField:0x0005F604 ScrCmd_FieldNutsGetParam
extern "C" u32 ScrCmd_FieldNutsGetParam(void*, const Unk_Args* args) {
    u16 id = args->unk_4;
    u8 kind = args->unk_8;
    Unk_Entry entry;
    f_DllField_000019F0(*f_DllField_00001048()->unk_C->unk_1C + 0x19DDC, id, &entry);
    switch (kind) {
    case 0:
        return entry.unk_0;
    case 1:
        return entry.unk_2;
    case 2:
        return entry.unk_4;
    case 3:
        return entry.unk_6;
    case 4:
        return entry.unk_8;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x0005B000 ScrCmd_MdlInterestViewSetMode set=fpreg
extern "C" u32 ScrCmd_MdlInterestViewSetMode(void*, const Unk_Args* args) {
    u16 id = args->unk_4;
    u16 kind = args->unk_8;
    if (f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->unk_C->unk_48), id) != 0) {
        void* target = f_DllField_00000BD0();
        u32 value = 0;
        switch (kind) {
        case 0:
            break;
        case 1:
            value = 2;
            break;
        case 2:
            value = 3;
            break;
        case 3:
            value = 4;
            break;
        case 4:
            value = 5;
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
        if (target != 0) {
            f_DllField_0008EBE0(target, value, 0);
        } else {
            f_DllField_00000330(0, 0, 0);
        }
    }
    return 0;
}

extern "C" {
void f_DllField_00001D00(u32, u32, u32);
}

//! DllField:0x000578E0 ScrCmd_FadeRequestIn_Ex set=fpreg
extern "C" u32 ScrCmd_FadeRequestIn_Ex(void*, const Unk_Args* args) {
    u8 kind = args->unk_4;
    u8 target = args->unk_8;
    u32 time = args->unk_C;
    u32 value = 0;
    switch (kind) {
    case 0:
        break;
    case 1:
        value = 1;
        break;
    case 2:
        value = 2;
        break;
    case 3:
        value = 3;
        break;
    case 4:
        value = 4;
        break;
    case 5:
        value = 5;
        break;
    case 6:
        value = 6;
        break;
    case 7:
        value = 7;
        break;
    case 8:
        value = 8;
        break;
    case 9:
        value = 9;
        break;
    case 10:
        value = 10;
        break;
    case 11:
        value = 11;
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    f_DllField_00001D00(target, value, time);
    return 0;
}

struct Unk_PaneSet {
    u8 pad_0[0xa0];
    void* unk_A0;
};

struct Unk_PaneWork {
    u8 pad_0[0xc];
    Unk_PaneSet* unk_C;
    u8 pad_10[0x5];
    u8 unk_15;
    u8 pad_16[0x12];
    u32 unk_28;
};

extern "C" {
bool f_DllField_000016F0(void*, u32);
void f_DllField_00003990(void*, u32);
void f_DllField_0007412C(Unk_PaneSet*, u32, u32, u32);
void f_DllField_00074630(Unk_PaneSet*, u32, u32, u32);
}

//! DllField:0x0007404C f_DllField_0007404C set=fpreg
extern "C" void f_DllField_0007404C(Unk_PaneWork* object, u32 kind) {
    if (object->unk_15 == 0) {
        object->unk_28 = kind;
        return;
    }
    for (s32 i = 2; i <= 6; ++i) {
        Unk_PaneSet* panes = object->unk_C;
        if (f_DllField_000016F0(panes->unk_A0, i)) {
            f_DllField_00003990(panes->unk_A0, i);
        }
    }
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
        f_DllField_00074630(object->unk_C, 1, kind + 2, 1);
        f_DllField_00074630(object->unk_C, 1, 6, 1);
        f_DllField_0007412C(object->unk_C, 1, 0x27, 1);
        break;
    case 5:
        f_DllField_00000330(0, 0, 0);
    case 4:
        f_DllField_0007412C(object->unk_C, 1, 0x27, 0);
        break;
    }
}
