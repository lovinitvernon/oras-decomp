// The player as the sources that start the player's events see it. Every name is a guess.
#pragma once

#include "types.h"

#include "DllField/FieldEvent.h"

struct Unk_EventMover {
    u8 pad_0[0xA24];
    void* unk_A24;
};

struct Unk_EventSave {
    u8 pad_0[0x1C8D4];
    u8 unk_1C8D4[0xB604];
    u8 unk_27ED8[4];
};

struct Unk_EventGame {
    Unk_EventSave* m_save;
    u8 pad_4[0x24];
    void* unk_28;
};

struct Unk_EventPlayer {
    virtual ~Unk_EventPlayer();
    virtual void Unk_v2();
    virtual void Unk_v3(u32 a1, u32 a2);

    u32 unk_4;
    u32 unk_8;
    Unk_EventMover* m_mover;
    u8 pad_10[5];
    u8 unk_15;
    u8 pad_16[0xE];
    u8 m_state;
    u8 pad_25[0xF];
    Unk_EventField* m_field;
    u8 pad_38[0x664];
    void* unk_69C;
    void* unk_6A0;
    void* unk_6A4;
    u8 pad_6A8[0x141];
    bool unk_7E9;
};

extern "C" void* data_005F46D0;
u32 f_DllField_00000C30(Unk_EventMover* mover);
