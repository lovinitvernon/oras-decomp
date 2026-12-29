// file: src/DllBattle/btl/BtlvModel/f_DllBattle_00063B34.cpp
#include "types.h"

// btl::BtlvModel's constructor: the class and its base are the game's; field names are guesses.

struct t_DllBattle_00064484 {
    t_DllBattle_00064484();
    virtual ~t_DllBattle_00064484();
    u8 unk_4[0xB0];
};

namespace btl {

class BtlvModel : public t_DllBattle_00064484 {
public:
    BtlvModel(void* room, u32 kind);
    virtual ~BtlvModel();

    u8 unk_B4;
    void* room;
    u32 kind;
    s32 unk_C0;
    s32 unk_C4;
    u32 unk_C8;
    u32 unk_CC;
    u8 unk_D0[0x28];
    u32 unk_F8;
    u32 unk_FC;
    u8 unk_100[0x38];
    u8 unk_138;
};

//! DllBattle:0x00063B34 _ZN3btl9BtlvModelC1EPvj set=fpreg
BtlvModel::BtlvModel(void* made, u32 which)
{
    unk_C0 = -1;
    unk_C4 = -1;
    unk_C8 = 0;
    unk_F8 = 0;
    unk_FC = 0;
    unk_138 = 0;
    unk_B4 = 0;
    unk_CC = 0;
    room = made;
    kind = which;
}

}
