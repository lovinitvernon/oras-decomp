// file: src/main/unsorted/d320_final.cpp
//! DllPokeList:0x0000D320 _ZN3app8pokelist17PromotionOperator3vf5Ev
#include "types.h"
void* f_DllPokeList_00000464();
bool f_DllPokeList_0000046C(void* a);
bool f_DllPokeList_00000474(void* a);
void f_DllPokeList_00000484(void* a, bool off);
struct Unk_OpLayout {
    u8 pad_0[0x3c];
    bool unk_3c;
};
struct Unk_OpDrawer {
    u8 pad_0[0x3c];
    Unk_OpLayout* m_layout;
    u8 pad_40[0x14];
    bool unk_54;
    u8 pad_55[3];
    void* unk_58;
};
namespace app {
namespace pokelist {
class PromotionOperator {
public:
    virtual ~PromotionOperator();
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 pad_4[0x20];
    Unk_OpDrawer* m_drawer;
    u8 pad_28[0xC];
    u8 unk_34;
    bool unk_35;
    u8 unk_36;
    bool (PromotionOperator::*m_step)();
    s32 m_wait;
};
}
}
typedef bool (app::pokelist::PromotionOperator::*FieldStep)();
struct Unk_ListConstants {
    u8 pad_0[0x2F8];
    FieldStep m_none;
};
extern "C" const Unk_ListConstants data_DllPokeList_00011000;
void app::pokelist::PromotionOperator::vf5() {
    if (m_step) {
        if (unk_35 && (f_DllPokeList_0000046C(f_DllPokeList_00000464()) || f_DllPokeList_00000474(f_DllPokeList_00000464()))) {
            unk_36 = 13;
            { m_step = data_DllPokeList_00011000.m_none; }
        } else if ((this->*m_step)()) {
            Unk_OpDrawer* drawer = m_drawer;
            drawer->m_layout->unk_3c = false;
            f_DllPokeList_00000484(drawer->unk_58, false);
            { m_step = data_DllPokeList_00011000.m_none; }
        }
    }
}
