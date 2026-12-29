// file: src/DllField/field/subscreen/pmn/PMN_PlayNavi/f_DllField_000EA654.cpp
#include "types.h"
//! DllField:0x000EA654 _ZThn8_N5field9subscreen3pmn12PMN_PlayNavi6AnswerEv
class Unk_Caller {
public:
    virtual void Vf0(u32 a1);
};
extern "C" {
u32 f_DllField_00001308(void*);
u32 f_DllField_00004EA0(void*);
}
namespace field { namespace subscreen { namespace pmn {
class Unk_NaviBase {
public:
    virtual void Vf0();
    Unk_Caller* unk_4;
};
class Unk_NaviListener {
public:
    virtual u32 Answer();
    u8 pad_4[0x14];
};
// The class is the game's (RTTI); the other names are guesses.
class PMN_PlayNavi : public Unk_NaviBase, public Unk_NaviListener {
public:
    virtual u32 Answer();
    void* unk_20;
};
u32 PMN_PlayNavi::Answer() {
    switch (f_DllField_00001308(unk_20)) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 1;
    case 3: {
        u32 answer = f_DllField_00004EA0(unk_20);
        if (answer == 0) {
            unk_4->Vf0(5);
        } else if (answer == 1) {
            unk_4->Vf0(6);
        } else if (answer == 2) {
            unk_4->Vf0(7);
        }
        return 1;
    }
    default:
        return 0;
    }
    return 1;
}
} } }
