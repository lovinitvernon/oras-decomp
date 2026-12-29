// file: src/DllField/app/pss/pss_player_select/MainSystem/f_DllField_000E9870.cpp
#include "types.h"

// Methods of second bases in the map code. The class names are the game's; the members' and methods' names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};
class Unk_ViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_ViewListener {
public:
    virtual bool Handle0(u32 a1, u32 a2);
    virtual bool Handle1(u32 a1);
    virtual bool Handle2(u32 a1);
};
class Unk_Runner {
public:
    virtual void Vf0();
    virtual void Leave();
};
extern "C" {
void f_DllField_0000D7DC(void* a0, void* a1, u32 a2);
}

//! DllField:0x000E9870 _ZThn4_N3app3pss17pss_player_select10MainSystem7Handle0Ev
namespace app { namespace pss { namespace pss_player_select {
struct Unk_Item {
    u8 pad_0[0x10];
};
struct Unk_Items {
    void* unk_0;
    u8 pad_4[0x1C];
    u32 unk_20;
    u32 unk_24;
    Unk_Item unk_28[1];
};
class Unk_SystemBase {
public:
    virtual void Vf0();
};
class Unk_SystemListener {
public:
    virtual void Handle0();
};
class MainSystem : public Unk_SystemBase, public Unk_SystemListener {
public:
    virtual void Handle0();
    u8 pad_8[0x1C];
    Unk_Items* unk_24;
};
void MainSystem::Handle0() {
    if (unk_24->unk_0 != 0) {
        for (u32 i = 0; i < unk_24->unk_20; i++) {
            f_DllField_0000D7DC(unk_24->unk_0, &unk_24->unk_28[i], 1);
        }
    }
}
} } }
