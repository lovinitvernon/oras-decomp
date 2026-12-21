#include "types.h"

// Names, types and fields are guesses; offsets are from the binary.
struct Unk_Local3F0E34 {
    u32 m_00;
};

struct Unk_Sub3F0E34 {
    u8 m_00[0xC];
    u8* m_0C;
};

struct Unk_GameManager3F0E34 {
    u8* m_gameData;        // +0x00
    u8 m_04[0x10];
    void* m_14;            // +0x14
    u8 m_18[0x1C];
    void* m_34;            // +0x34
    u8 m_38[0x150];
    Unk_Sub3F0E34* m_188;  // +0x188
};

extern u32 sub_004EA7F8(u8*);
extern void sub_003F113C(Unk_GameManager3F0E34*);
extern void sub_0011FB38(u8*, u32);
extern void sub_004071E4(u8*);
extern void sub_0046413C(u8*);
extern void sub_00466CFC(u8*);
extern void* sub_0014E390();
extern void sub_004416FC(void*);
extern void sub_0045BC20(u8*);
extern void sub_00464D10(u8*);
extern void sub_0046EAD8(void*, u32);
extern void sub_00463BA0(u8*);
extern void sub_003B6570(void*, u32);
extern void sub_00460EA0(u8*);
extern void sub_0046142C(u8*);
extern void sub_0036680C(void*);
extern void sub_0045BDB8(u8*, u32);
extern void sub_00406F0C(u8*);
extern void sub_0045A8EC(u8*);
extern void sub_0045B35C(u8*);
extern void sub_00462C14(Unk_Local3F0E34*, u8*);
extern void sub_0046269C(Unk_Local3F0E34*);
extern void sub_0014EA9C(Unk_Local3F0E34*);  // empty (the linker removed the call)
extern void sub_00462B70(u8*, u32);

// steps every part of the game data by a number of elapsed units
//! 0x003F0E34 sub_003F0E34
void sub_003F0E34(Unk_GameManager3F0E34* self, u32 step) {
    u32 skip = sub_004EA7F8(self->m_gameData + 0xEB0);
    sub_003F113C(self);
    sub_0011FB38(self->m_gameData + 0x13140, 0xAC5);
    sub_004071E4(self->m_gameData + 0x13140);
    sub_0046413C(self->m_gameData + 0x16AD0);
    sub_00466CFC(self->m_gameData + 8);
    sub_004416FC(sub_0014E390());
    sub_0045BC20(self->m_gameData + 0x16B1C);
    sub_00464D10(self->m_gameData + 0x129A0);
    if (step != 0) {
        *(u32*)(self->m_gameData + 0x70) += step;
    }
    sub_0046EAD8(self->m_14, step);
    sub_00463BA0(self->m_gameData + 0x1C8D4);
    sub_003B6570(self->m_14, step);
    sub_00460EA0(self->m_gameData + 0x27ED8);
    sub_0046142C(self->m_gameData + 0x27ED8);
    if (skip == 0) {
        sub_0036680C(self->m_34);
        sub_0045BDB8(self->m_gameData + 0x1044, step);
        sub_00406F0C(self->m_gameData + 0x13140);
        sub_0045A8EC(self->m_gameData + 0x20400);
        sub_0045B35C(self->m_gameData + 0x20400);
        Unk_Local3F0E34 local;
        sub_00462C14(&local, self->m_gameData + 0x3418);
        sub_0046269C(&local);
        sub_0014EA9C(&local);
        sub_00462B70(self->m_188->m_0C, 1);
    }
}
