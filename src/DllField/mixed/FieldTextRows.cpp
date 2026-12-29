#include "types.h"

// Text rows, the place of a bone and a script command.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_Four;
struct Unk_Work2;

extern "C" {
Unk_Work2* f_DllField_00001048();
void f_DllField_00001680(void* a0, Unk_Four* a1, u32 a2);
u32 f_DllField_00001688(Unk_Four* a0, u32 a1);
u32 f_DllField_00002EA0(u16 a0);
u32 f_DllField_00003C70(void* a0);
u32 f_DllField_00003CA8(void* a0);
void f_DllField_0008461C(Vec3* a0, const void* a1);
u8* f_DllField_00084634(void* a0, u32 a1);
void f_DllField_00092578(void* a0, void* a1, u32 a2, u32 a3);
}

struct Unk_Four {
    u32 unk_0[4];
};

struct Unk_Level2 {
    u8 pad_0[0x40];
    void* unk_40;
    u8 pad_44[0x4];
    void* unk_48;
};

struct Unk_Work2 {
    u8 pad_0[0xC];
    Unk_Level2* unk_C;
};

//! DllField:0x00058324 ScrCmd_CheckFieldSkillUse
extern "C" s32 ScrCmd_CheckFieldSkillUse(void* a0, const s32* a1) {
    f_DllField_00001048();
    Unk_Work2* work = f_DllField_00001048();
    u16 value = a1[1];
    Unk_Four state;
    f_DllField_00001680(work->unk_C->unk_48, &state, 9);
    return f_DllField_00001688(&state, f_DllField_00002EA0(value)) == 0;
}

//! DllField:0x000906E0 f_DllField_000906E0 set=fpreg
extern "C" bool f_DllField_000906E0(void* a0, u32 a1, Vec3* a2) {
    u8* bone = f_DllField_00084634(a0, a1);
    if (bone != 0) {
        Vec3 place;
        f_DllField_0008461C(&place, bone + 0x30);
        a2->x = place.x;
        a2->y = place.y;
        a2->z = place.z;
        return true;
    }
    return false;
}

//! DllField:0x000924FC f_DllField_000924FC set=fpreg
extern "C" void f_DllField_000924FC(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    if (f_DllField_00003C70(a1)) {
        f_DllField_00092578(a0, a1, a2, a5);
    } else if (f_DllField_00003CA8(a1)) {
        f_DllField_00092578(a0, a1, a3, a5);
    } else {
        f_DllField_00092578(a0, a1, a4, a5);
    }
}
