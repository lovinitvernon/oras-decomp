#include "types.h"

// Small functions that choose by one `switch`. All names are guesses.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00001D68(void*);
u32 f_DllBattle_00071668(u32);
u32 f_DllBattle_0004FD94(u32);
void f_DllBattle_0006B618(u32, u32);
void f_DllBattle_0004FE34(u32, u32);
}

struct Unk_HolderF0 {
    u8 unk_0[0xF0];
    void* unk_F0;
};

struct Unk_Ranks {
    u8 unk_0[0x104];
    s8 ranks[7];
};

//! DllBattle:0x000D2F6C f_DllBattle_000D2F6C
extern "C" u32 f_DllBattle_000D2F6C(const Unk_HolderF0* object) {
    switch (static_cast<u8>(f_DllBattle_00001D68(object->unk_F0))) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    case 5:
        return 6;
    case 6:
        return 8;
    case 7:
        return 7;
    }
    return 0xB;
}

//! DllBattle:0x000D3094 f_DllBattle_000D3094
extern "C" u32 f_DllBattle_000D3094(const Unk_HolderF0* object) {
    switch (static_cast<u8>(f_DllBattle_00001D68(object->unk_F0))) {
    case 0:
        return 1;
    case 1:
        return 3;
    case 2:
        return 4;
    case 3:
        return 6;
    case 5:
        return 8;
    case 7:
        return 7;
    case 4:
        return 9;
    case 6:
        return 10;
    }
    return 0xB;
}

//! DllBattle:0x000D31B0 f_DllBattle_000D31B0
extern "C" u32 f_DllBattle_000D31B0(const Unk_HolderF0* object) {
    switch (static_cast<u8>(f_DllBattle_00001D68(object->unk_F0))) {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 3;
    case 3:
        return 4;
    case 4:
        return 5;
    case 5:
        return 6;
    case 9:
        return 7;
    case 7:
        return 8;
    case 6:
        return 9;
    case 8:
        return 10;
    }
    return 0xB;
}

//! DllBattle:0x000778FC f_DllBattle_000778FC
extern "C" void f_DllBattle_000778FC(Unk_Ranks* object, u32 kind, u32 value) {
    s8* rank;
    switch (kind) {
    case 1:
        rank = &object->ranks[0];
        break;
    case 2:
        rank = &object->ranks[1];
        break;
    case 3:
        rank = &object->ranks[2];
        break;
    case 4:
        rank = &object->ranks[3];
        break;
    case 5:
        rank = &object->ranks[4];
        break;
    case 6:
        rank = &object->ranks[5];
        break;
    case 7:
        rank = &object->ranks[6];
        break;
    case 0:
        default:
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    if (value <= 12) {
        *rank = value;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x000C1D50 f_DllBattle_000C1D50
extern "C" void f_DllBattle_000C1D50(void*, u32 user, u32 id) {
    if (f_DllBattle_00071668(2) != id) {
        return;
    }
    u32 kind = f_DllBattle_0004FD94(user);
    u8 value = f_DllBattle_00071668(0x16);
    u32 result = 0;
    switch (kind) {
    case 1:
    case 6:
        value = 9;
        result = 1;
        break;
    case 2:
    case 5:
        value = 0xA;
        result = 4;
        break;
    case 4:
        value = 5;
        result = 3;
        break;
    case 3:
        value = 0xE;
        result = 2;
        break;
    }
    f_DllBattle_0006B618(0x16, value);
    f_DllBattle_0004FE34(user, result);
}
