#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that hang one model on another one (guesses).

struct Unk_Name {
    u32 words[5];
};

extern "C" void f_DllBattle_00001C90(Unk_Reader* in, void* to, u32 size, u32 count);

//! DllBattle:0x0008D0E4 f_DllBattle_0008D0E4 set=fpreg
extern "C" void f_DllBattle_0008D0E4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 thing;
    Unk_Name name = {0, 0, 0, 0, 0};
    s32 kind;
    Vec3 at;
    Vec3 turn;
    f_DllBattle_00000578(in, &thing, 1);
    f_DllBattle_00001C90(in, &name, 0x10, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00001C50(in, &turn, 1);
    turn.x *= 0.017453292f;  // degrees to radians
    turn.y *= 0.017453292f;
    turn.z *= 0.017453292f;
    s32 count = me->countA[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        if (actor == 0) {
            return;
        }
        s32 what = thing;
        switch (what) {
            case -1:
                actor->vAC(0, 0);
                break;
            case 0x64: {
                Unk_Actor* on = me->balls[me->map[0]];
                actor->vAC(on, &name);
                break;
            }
            case 0x65: {
                Unk_Actor* on = me->balls[me->map[1]];
                actor->vAC(on, &name);
                break;
            }
            default: {
                Unk_Actor* on = me->listB[what][i];
                actor->vAC(on, &name);
                break;
            }
        }
        actor->vB4(&at, &turn, kind);
    }
}

//! DllBattle:0x00089838 f_DllBattle_00089838 set=fpreg
extern "C" void f_DllBattle_00089838(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    s32 thing;
    Unk_Name name = {0, 0, 0, 0, 0};
    s32 kind;
    Vec3 at;
    Vec3 turn;
    f_DllBattle_00000578(in, &thing, 1);
    f_DllBattle_00001C90(in, &name, 0x10, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00001C50(in, &turn, 1);
    turn.x *= 0.017453292f;  // degrees to radians
    turn.y *= 0.017453292f;
    turn.z *= 0.017453292f;
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listB[slot][i];
        s32 what = thing;
        switch (what) {
            case -1:
                actor->vAC(0, 0);
                break;
            case 0x64: {
                Unk_Actor* on = me->balls[me->map[0]];
                actor->vAC(on, &name);
                break;
            }
            case 0x65: {
                Unk_Actor* on = me->balls[me->map[1]];
                actor->vAC(on, &name);
                break;
            }
            default: {
                Unk_Actor* on = me->listB[what][i];
                actor->vAC(on, &name);
                break;
            }
        }
        actor->vB4(&at, &turn, kind);
    }
}
