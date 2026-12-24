#include "types.h"

#include "DllField/EventPlayer.h"

// Starts the event of sitting down on a chair, when the player walks into one from a side that allows it.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventPlayerSitDownOn : public gamesystem::GameEvent {
public:
    EventPlayerSitDownOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0) {}
    virtual ~EventPlayerSitDownOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C[2];
};

}  // namespace field

struct Unk_Step {
    void* unk_0;
    Unk_EventMap* m_map;
    u8 pad_8[0x2C];
    u8 unk_34;
};

struct Unk_Cell;
void f_DllField_0008F6EC(Unk_Step* step, void* a1, Unk_EventMap* map);
void f_DllField_00090314(Unk_Step* step, void* a1, Unk_EventMap* map);
void f_DllField_0008F630(Unk_Step* step, const Unk_Step* other);
Unk_Cell* f_DllField_00000C00(Unk_EventMover* mover);
bool f_DllField_00000CB8(Unk_Cell* cell, u32 a1);
bool f_DllField_00000CC0(Unk_Cell* cell);
bool f_DllField_00000CC8(Unk_Cell* cell, u8* dir);
bool f_DllField_00000CD8(Unk_Cell* cell, u8* dir);
bool f_DllField_00000CE8(Unk_Cell* cell, u8* dir);
s32 f_DllField_00000CE0(u8 a0, u8 a1);
void f_DllField_00000CA8(Unk_EventMover* mover, u8 dir, Unk_Step* step, u32 a3);

struct Unk_Arg14 {
    u8 pad_0[0x14];
    u32 unk_14;
};

struct Unk_Arg {
    u8 pad_0[0x2C];
    Unk_Arg14* unk_2C;
};

bool f_DllField_00000CA0(Unk_Cell* cell, u8 dir);
bool f_DllField_00000CB0(Unk_EventMover* mover, Unk_Step* step, Unk_Cell** cell);
u8 f_DllField_00000CD0(u8 dir);
u8 f_DllField_00000CF0(u8 dir, u32 a1);
void f_DllField_00000CF8(u8 dir, Unk_Step* step, u32 a2);
void f_DllField_00000D00(field::EventPlayerSitDownOn* event, Unk_EventPlayer* player, u8 dir);

// 0 when there is nothing there.
inline u32 Unk_Get14(const Unk_Arg* arg) { return arg->unk_2C ? arg->unk_2C->unk_14 : 0; }
inline s32 Unk_Abs(s32 a) { return a < 0 ? -a : a; }

//! DllField:0x00018BD0 f_DllField_00018BD0 set=fpreg
s32 f_DllField_00018BD0(Unk_EventPlayer* player, gamesystem::Unk_GameEventManager* events, u8 dir, u32 a3,
                        const Unk_Arg* arg) {
    Unk_Step next;
    f_DllField_0008F6EC(&next, player->m_field->m_map->unk_7C, player->m_field->m_map);
    Unk_Step here;
    f_DllField_00090314(&here, player->m_field->m_map->unk_7C, player->m_field->m_map);
    Unk_Cell* own = f_DllField_00000C00(player->m_mover);
    u32 found = Unk_Get14(arg);
    if (!found) {
        return found;
    }
    if (player->m_state == 9) {
        return false;
    }
    if (player->unk_15 != 3 && player->unk_15 != 0) {
        return false;
    }
    if (f_DllField_00000CA0(own, dir)) {
        return false;
    }
    f_DllField_00000CA8(player->m_mover, dir, &next, 1);
    Unk_Cell* cell;
    if (f_DllField_00000CB0(player->m_mover, &next, &cell)) {
        f_DllField_0008F630(&next, &here);
        if (f_DllField_00000CB8(cell, 0)) {
            bool skip = a3 != 0;
            bool ok = false;
            u8 other;
            if (f_DllField_00000CC0(cell)) {
                ok = true;
            } else if (f_DllField_00000CC8(cell, &other)) {
                if (f_DllField_00000CD0(dir) == other) {
                    ok = true;
                }
            } else if (f_DllField_00000CD8(cell, &other)) {
                s32 turn = f_DllField_00000CE0(dir, other);
                if (Unk_Abs(turn) >= 2) {
                    ok = true;
                }
            } else if (f_DllField_00000CE8(cell, &other)) {
                s32 turn = f_DllField_00000CE0(dir, other);
                Unk_Cell* left;
                f_DllField_00000CF8(f_DllField_00000CF0(other, 2), &next, 1);
                f_DllField_00000CB0(player->m_mover, &next, &left);
                Unk_Cell* right;
                f_DllField_00000CF8(f_DllField_00000CF0(other, 3), &next, 2);
                f_DllField_00000CB0(player->m_mover, &next, &right);
                bool isLeft = f_DllField_00000CE8(left, 0);
                bool isRight = f_DllField_00000CE8(right, 0);
                if (isLeft && isRight) {
                    if (Unk_Abs(turn) >= 3) {
                        ok = true;
                    }
                } else if (isRight && !isLeft) {
                    if (turn >= 4 || turn <= -3) {
                        ok = true;
                    }
                } else if (isLeft && !isRight) {
                    if (turn >= 3 || turn <= -4) {
                        ok = true;
                    }
                }
            }
            if (player->m_state == 0 || player->m_state == 3 || player->m_state == 0xC || player->m_state == 0xB) {
                if (ok && !skip) {
                    field::EventPlayerSitDownOn* event =
                        Unk_AddModuleEvent<field::EventPlayerSitDownOn>(events, data_005F46D0);
                    f_DllField_00000D00(event, player, dir);
                    return true;
                }
            }
        }
    }
    return false;
}
