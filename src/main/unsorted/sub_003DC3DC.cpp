// file: src/main/unsorted/f_main_003DC3DC.cpp
#include "types.h"
// Stops the player, runs a script and lets the player go again, one step a call.
// The class's name is the game's (RTTI); every other name is a guess.
class Unk_Heap;
struct Unk_System;
struct Unk_Mover;
class Unk_Player {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Turn(u32 way, u32 a2);
    u32 unk_4[2];
    Unk_Mover* mover;
};
struct Unk_Script;
struct Unk_SoundHolder {
    void* unk_0;
};
struct Unk_ScriptWork {
    u8 unk_0[0x1C];
    Unk_SoundHolder* unk_1C;
};
struct Unk_GameData {
    u8 unk_0[0x20];
    u8* unk_20;
};
struct Unk_FieldWork {
    u8 unk_0[0x1C];
    Unk_GameData* data;
    u8 unk_20[0x28];
    Unk_System* system;
    u8 unk_4C[8];
    Unk_ScriptWork* script;
};
// gamesystem::GameEvent, under the address of its constructor
class t_001094C4 {
public:
    t_001094C4(Unk_Heap* heap);
    virtual ~t_001094C4();
    virtual bool Unk_v2() = 0;
    virtual void Unk_v3() = 0;
    virtual s32 Update(Unk_FieldWork* work) = 0;
    virtual void Unk_v5() = 0;
    u8 unk_4[0x14];
};
void sub_0014EA9C(u32 a0, u32 a1, u32 a2);
u8* sub_0019BF60(Unk_System* system);
void sub_0019BF98(Unk_Player* player, u32 on);
Unk_Player* sub_0019C360(Unk_System* system);
bool sub_0019C4A8(Unk_Player* player);
bool sub_0019C4B0();
void sub_003F151C(Unk_Mover* mover, u32 flag);
void sub_003F4C7C(Unk_Mover* mover, u32 flag);
void sub_003F5B1C(u8* state);
void sub_003F63EC(u8* state);
bool sub_003F6C10(u8* state);
void sub_003F74FC(u8* state);
void sub_003FB1B4(Unk_Mover* mover, u32 command, u32 way);
void sub_003FF5C0(Unk_ScriptWork* script);
void sub_003FFDF4(Unk_ScriptWork* script);
void sub_00450818(void* sound);
bool sub_004DC694(Unk_Mover* mover, u32 flag);
bool sub_004E4558(Unk_ScriptWork* script);
bool sub_004E4634(Unk_ScriptWork* script);
namespace field {
class EventScriptCall : public t_001094C4 {
public:
    virtual ~EventScriptCall();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Update(Unk_FieldWork* work);
    virtual void Unk_v5();
    u32 step;
    u8 turns;
    u32 mode;
    u32 way;
    u8 look;
    u8 hold;
    u32 wait;
};
//! 0x003DC3DC _ZN5field15EventScriptCall6UpdateEP13Unk_FieldWork set=fpreg
s32 EventScriptCall::Update(Unk_FieldWork* work) {
    Unk_ScriptWork* script = work->script;
    switch (step) {
    case 0: {
        u8* state = sub_0019BF60(work->system);
        mode = *reinterpret_cast<u32*>(state + 0x3AF8);
        sub_003F5B1C(state);
        step = 1;
    }
    case 1: {
        Unk_Player* player = sub_0019C360(work->system);
        if (hold) {
            sub_0019BF98(player, 0);
        }
        if (!sub_004DC694(player->mover, 8)) {
            sub_0014EA9C(0, 0, 0);
            sub_003F4C7C(player->mover, 8);
        }
        if (sub_004DC694(player->mover, 0x1000000)) {
            sub_0014EA9C(0, 0, 0);
            sub_003F151C(player->mover, 0x1000000);
        }
        if (sub_0019C4A8(player)) {
            if (look != 9) {
                sub_003FB1B4(player->mover, 7, look);
            }
            step = 2;
        }
        break;
    }
    case 2: {
        Unk_Player* player = sub_0019C360(work->system);
        if (!sub_0019C4A8(player)) {
            break;
        }
        if (turns) {
            player->Turn(way, 0);
        }
        step = 3;
    }
    case 3:
        if (!sub_004E4558(script)) {
            break;
        }
        step = 4;
        wait = 0;
    case 4:
        if (!sub_003F6C10(sub_0019BF60(work->system))) {
            if (wait++ <= 26) {
                break;
            }
            sub_0014EA9C(0, 0, 0);
        }
        step = 5;
        wait = 0;
    case 5:
        sub_003FFDF4(script);
        if (!sub_004E4634(script)) {
            step = 6;
        }
        break;
    case 6:
        if (sub_0019C4B0()) {
            u8* state = work->data->unk_20;
            sub_003F63EC(state);
            if (*reinterpret_cast<u32*>(state + 0x3AF8) != mode) {
                sub_0014EA9C(0, 0, 0);
                sub_003F74FC(state);
            }
            sub_00450818(work->script->unk_1C->unk_0);
            sub_003FF5C0(script);
            return 1;
        }
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}
}  // namespace field
