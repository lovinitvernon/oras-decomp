// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000EA4C4.cpp
#include "types.h"
// Every name that is not the game's is a guess.
//! DllField:0x000EA4C4 _ZThn8_N5field9subscreen3pmn10PMN_TvNavi6AnswerEv
class Unk_Caller { public: virtual void Vf0(u32 a1); };
struct Unk_Team14 { u8 pad_0[0x14]; void* unk_14; };
struct Unk_Team8 { u8 pad_0[0x8]; Unk_Team14* unk_8; };
extern "C" {
u32 f_DllField_00001308(void*);
void* f_DllField_000004A8(void*);
void* f_DllField_00002268(void*, u32);
bool f_DllField_00004E98(void*);
u32 f_DllField_00004EA0(void*);
}
namespace field { namespace subscreen { namespace pmn {
class Unk_NaviBase { public: virtual void Vf0(); Unk_Caller* unk_4; };
class Unk_NaviListener { public: virtual u32 Answer(); u32 unk_C; };
class PMN_TvNavi : public Unk_NaviBase, public Unk_NaviListener {
public:
    virtual u32 Answer();
    Unk_Team8* unk_10;
    u8 pad_14[0x28];
    void* unk_3C;
    u32 unk_40;
    u8 pad_44[0x1C];
    bool unk_60;
};
u32 PMN_TvNavi::Answer() {
    unk_60 = false;
    switch (f_DllField_00001308(unk_3C)) {
    case 0:
        unk_40 = 3;
    default:
        if (f_DllField_00004E98(f_DllField_00002268(f_DllField_000004A8(unk_10->unk_8->unk_14), 0))) {
            unk_60 = true;
        }
        return 0;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3:
        if (f_DllField_00004EA0(unk_3C) == 2) {
            unk_4->Vf0(0x12);
        } else {
            unk_40 = f_DllField_00004EA0(unk_3C);
        }
        return 1;
    }
}
} } }
