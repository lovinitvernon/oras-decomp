// file: src/main/unsorted/sub_004EF96C.cpp
#include "types.h"
extern "C" {
class Unk_Key;
void sub_0014EA9C(u32, u32, u32);
extern const Unk_Key data_00580400[];
}
class Unk_Key {
public:
    u32 unk_0;
    u32 unk_4[4];
};
class Unk_Object {
public:
    virtual bool Vf1(u32);
};
static u8 Unk_FindKey(u32 id) {
    for (s32 i = 0; i < 0x2E; i++) {
        if (data_00580400[i].unk_0 == id) {
            return i;
        }
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}
namespace app {
namespace ui {
class Unk_UITouchBarViewBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};
class Unk_UITouchBarViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};
class UITouchBarView : public Unk_UITouchBarViewBase, public Unk_UITouchBarViewListener {
public:
    virtual bool Handle2(u32 a1);
    Unk_Object* unk_78;
};
//! 0x004EF96C _ZThn116_N3app2ui14UITouchBarView7Handle2Ej
bool UITouchBarView::Handle2(u32 a1) {
    if (unk_78 != 0) {
        u8 key = Unk_FindKey(a1);
        return unk_78->Vf1(key);
    }
    return true;
}
}
}
