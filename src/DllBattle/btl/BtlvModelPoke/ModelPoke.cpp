#include "types.h"

// btl::BtlvModelPoke: the model of a pokemon in the battle's picture (the class is the game's; its base is known by the
// address of its constructor, and the names of the fields are guesses).

extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);

struct Unk_ModelRoom {
    u8 unk_0[0x1C];
    void* heap;
    u8 unk_20[0x10];
    void* bodies[6];
    void* shadows[6];

    void* Body(u32 kind) const { return bodies[kind]; }
    void* Shadow(u32 kind) const { return shadows[kind]; }
};

struct t_DllBattle_00000B50 {
    t_DllBattle_00000B50(void* parent);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0xC];
};

struct t_DllBattle_00063B34 {
    t_DllBattle_00063B34(Unk_ModelRoom* room, u32 kind);
    virtual ~t_DllBattle_00063B34();
    u8 unk_4[0xB4];
    Unk_ModelRoom* room;
    u8 unk_BC[0xAC];
};

namespace btl {
class BtlvModelPoke : public t_DllBattle_00063B34 {
public:
    BtlvModelPoke(Unk_ModelRoom* room, u32 kind);
    virtual ~BtlvModelPoke();

    t_DllBattle_00000B50* body;
    t_DllBattle_00000B50* shadow;
    u32 unk_170;
    u32 unk_174;
    u8 unk_178[0x28];
    u32 unk_1A0;
};
}

//! DllBattle:0x0002DDCC _ZN3btl13BtlvModelPokeC1EP13Unk_ModelRoomj
btl::BtlvModelPoke::BtlvModelPoke(Unk_ModelRoom* made, u32 kind) : t_DllBattle_00063B34(made, kind), unk_174(0) {
    body = new (room->heap) t_DllBattle_00000B50(room->Body(kind));
    shadow = new (room->heap) t_DllBattle_00000B50(room->Shadow(kind));
    unk_1A0 = 0;
}
