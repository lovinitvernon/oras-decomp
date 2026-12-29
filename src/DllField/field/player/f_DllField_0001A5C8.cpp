// file: src/DllField/field/player/f_DllField_0001A5C8.cpp
#include "types.h"
class Unk_Heap;
// Other names than the event's class are guesses.
struct Unk_GridPosition { u32 words[14]; };
struct Unk_RailPosition { u32 words[14]; };
struct Unk_MapHolder { u8 pad_0[0x7C]; void* m_map; };
struct Unk_FieldScene { u8 pad_0[0x10C]; Unk_MapHolder* m_holder; };
struct Unk_FieldPlayer {
    u8 pad_0[0xC];
    void* m_character;
    u8 pad_10[5];
    u8 m_ride;
    u8 pad_16[0xE];
    u8 m_state;
    u8 pad_25[0xF];
    Unk_FieldScene* m_scene;
    u8 pad_38[0x66C];
    void* m_keys;
};
struct t_DllField_00005CC0 { t_DllField_00005CC0(); u32 words[16]; };
struct t_00395F0C { t_00395F0C(); u32 words[9]; };
struct t_DllField_00000E38 { t_DllField_00000E38(); u32 unk_0; };
struct t_DllField_00000E40 { t_DllField_00000E40(); u32 words[55]; };
extern "C" {
extern void* data_005F46E0;
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
void f_DllField_0008F6EC(Unk_GridPosition* a0, void* a1, void* a2);
void f_DllField_00090314(Unk_RailPosition* a0, void* a1, void* a2);
void f_DllField_00000DC0(void* a0, Unk_GridPosition* a1);
u32 f_DllField_00000C30(void* a0);
s32 f_DllField_00000E18(u32 a0);
s32 f_DllField_00000E20(u32 a0);
void f_DllField_0008F50C(Unk_GridPosition* a0, const Unk_GridPosition* a1);
void f_DllField_0008F450(Unk_GridPosition* a0, s32 a1, s32 a2);
bool f_DllField_00000E28(Unk_GridPosition* a0, Unk_RailPosition* a1);
void* f_DllField_00000E30(void* a0, Unk_RailPosition* a1, u32 a2);
u32 f_DllField_00000D90(void* a0);
void* f_DllField_00000C10(void* a0, u32 a1);
Unk_Heap* f_DllField_00000C18(void* a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
void f_DllField_00000C28(void* a0, void* a1);
void f_DllField_00000E48(void* a0, void* a1, void* a2);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
extern "C" s32 data_DllField_00000030[3];
extern "C" s32 data_DllField_0000003C[3];
s32 data_DllField_00000030[3];
s32 data_DllField_0000003C[3];
class t_DllField_00000C20 {  // gamesystem::GameEvent
public:
    t_DllField_00000C20(Unk_Heap* heap);
    virtual ~t_DllField_00000C20();
    u8 pad_4[0x10];
    void* m_stage;
};
namespace field {
class EventPokeRideAction : public ::t_DllField_00000C20 {
public:
    EventPokeRideAction(::Unk_Heap* heap) : ::t_DllField_00000C20(heap), unk_18(0) {}
    virtual ~EventPokeRideAction();
    u32 unk_18;
    u8 pad_1C[0x28];
    ::t_DllField_00000E38 unk_44;
    ::t_DllField_00005CC0 unk_48[6];
    ::t_00395F0C unk_1C8[5];
    u8 pad_27C[8];
    ::t_DllField_00000E40 unk_284;
};
}
//! DllField:0x0001A5C8 f_DllField_0001A5C8 set=fpreg
static void* GetCharacter(Unk_FieldPlayer* self) { return self->m_character; }
static field::EventPokeRideAction* MakeEvent(void* events) {
    void* stage = f_DllField_00000C10(data_005F46E0, 0);
    field::EventPokeRideAction* event = new (f_DllField_00000C18(events)) field::EventPokeRideAction(f_DllField_00000C18(events));
    event->m_stage = stage;
    f_DllField_00000C28(events, event);
    return event;
}
extern "C" bool f_DllField_0001A5C8(Unk_FieldPlayer* self, void* events, u32 a2, u32 a3) {
    if ((self->m_ride == 3 || self->m_ride == 0) && self->m_state == 7 && f_DllField_00000310(self->m_keys, 0x10, 0)) {
        Unk_GridPosition step;
        f_DllField_0008F6EC(&step, self->m_scene->m_holder->m_map, self->m_scene->m_holder);
        Unk_RailPosition place;
        f_DllField_00090314(&place, self->m_scene->m_holder->m_map, self->m_scene->m_holder);
        Unk_GridPosition start;
        f_DllField_0008F6EC(&start, self->m_scene->m_holder->m_map, self->m_scene->m_holder);
        f_DllField_00000DC0(self->m_character, &start);
        s32 x = f_DllField_00000E18(f_DllField_00000C30(self->m_character));
        data_DllField_00000030[0] = x;
        data_DllField_00000030[1] = 0;
        data_DllField_00000030[2] = x;
        s32 z = f_DllField_00000E20(f_DllField_00000C30(self->m_character));
        data_DllField_0000003C[0] = z;
        data_DllField_0000003C[1] = z;
        data_DllField_0000003C[2] = 0;
        for (u32 i = 0; i < 3; i++) {
            f_DllField_0008F50C(&step, &start);
            f_DllField_0008F450(&step, data_DllField_00000030[i], data_DllField_0000003C[i]);
            if (!f_DllField_00000E28(&step, &place)) {
                continue;
            }
            void* rock = f_DllField_00000E30(GetCharacter(self), &place, f_DllField_00000C30(GetCharacter(self)));
            if (rock != 0 && (f_DllField_00000D90(rock) == 0x200D || f_DllField_00000D90(rock) == 0x2035)) {
                f_DllField_00000E48(MakeEvent(events), self, rock);
                return true;
            }
        }
    }
    return false;
}
