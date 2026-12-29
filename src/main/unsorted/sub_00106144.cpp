// file: src/main/unsorted/sub_00106144__0x00106144.cpp
#include "types.h"
// The game's main function: starts the systems, runs the main loop and closes. All names are guesses.
struct Unk_Heap;
class t_00106F78 {
public:
    t_00106F78();
    virtual ~t_00106F78();
    u32 unk_4;
};
extern "C" void* sub_001235A8(u32, Unk_Heap*);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
extern "C" {
struct Unk_StartFlags {
    bool m_running;
    bool unk_1;
    bool unk_2;
    bool unk_3;
};
extern Unk_StartFlags data_005F5014;
extern u8 data_005F5048[];
extern u32 data_00616DE0;
extern u32 data_00617450;
void sub_001707F0();
void sub_001071A8();
void sub_00145D88(void*, u32);
void sub_0010749C();
void sub_00107478();
void sub_0010720C(void (*)(), u32);
void sub_001071F8(void (*)(), u32);
void sub_001073CC(u32);
u32 sub_00110094();
u32 sub_0010FF08();
void sub_00107C34();
Unk_Heap* sub_0012BCA4(u32);
void sub_0010DACC(Unk_Heap*);
void sub_001077D0(Unk_Heap*);
void sub_00106B24(void*);
u32 sub_00107794(u32);
void* sub_00107BD8(void*);
void* sub_00106EE8(void*, Unk_Heap*, Unk_Heap*);
void sub_00107540(Unk_Heap*);
void sub_00107690(void*);
u32 sub_0010670C(void*);
void sub_00108704();
void sub_00106590(void*);
void sub_001076F0();
void sub_0012607C(u32);
void sub_0010E060(void*);
void sub_001078D0();
void sub_0010AA3C(u32);
u32 sub_00107714();
void sub_0010EC9C(const char*);
void sub_00107380(u32, u32);
void sub_00107220(u32, u32, u32);
}
//! 0x00106144 sub_00106144 set=fpreg
static bool Begin() {
    if (sub_0010FF08() == 0) {
        data_005F5014.m_running = true;
        return true;
    }
    return false;
}
extern "C" void sub_00106144() {
    sub_001707F0();
    sub_001071A8();
    sub_00145D88(data_005F5048, 0);
    sub_0010720C(sub_0010749C, 0);
    sub_001071F8(sub_00107478, 0);
    sub_001073CC(1);
    data_005F5014.unk_2 = false;
    data_005F5014.unk_3 = false;
    data_005F5014.unk_1 = false;
    if (sub_00110094() != 0) {
        sub_00107220(0, 0, data_00616DE0);
        return;
    }
    if (!Begin()) {
        sub_00107220(0, 0, data_00616DE0);
        return;
    }
    sub_00107C34();
    Unk_Heap* heap = sub_0012BCA4(4);
    Unk_Heap* device = sub_0012BCA4(5);
    sub_0010DACC(sub_0012BCA4(0xE));
    sub_001077D0(heap);
    void* memory = sub_001235A8(0x7C, heap);
    void* system = memory != 0 ? sub_00106EE8(memory, heap, device) : 0;
    sub_00106B24(system);
    t_00106F78* module = new (heap) t_00106F78();
    Unk_Heap* sound = sub_0012BCA4(sub_00107794(2) ? 2 : 0x16);
    void* soundMemory = sub_001235A8(0xC, sound);
    if (soundMemory != 0) {
        sub_00107BD8(soundMemory);
    }
    sub_00107540(sub_0012BCA4(0x16));
    sub_00107690(system);
    u32 restart = sub_0010670C(system);
    delete module;
    if (restart != 0) {
        sub_00108704();
    }
    sub_00106590(system);
    sub_001076F0();
    sub_0012607C(1);
    sub_0010720C(0, 0);
    sub_001071F8(0, 0);
    data_005F5014.m_running = false;
    sub_0010E060(system);
    sub_001078D0();
    for (u32 i = 0; i < 120; i++) {
        sub_0010AA3C(3);
        if (sub_00107714() == 0) {
            break;
        }
    }
    sub_0010EC9C("rom2:");
    sub_0010EC9C("rom:");
    sub_0010EC9C((const char*)data_00617450);
    if (restart != 0) {
        sub_00107380(0, 0x300);
        return;
    }
    sub_00107220(0, 0, data_00616DE0);
}
