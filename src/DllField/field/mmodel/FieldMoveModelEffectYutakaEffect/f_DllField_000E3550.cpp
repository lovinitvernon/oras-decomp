// file: src/DllField/field/mmodel/FieldMoveModelEffectYutakaEffect/f_DllField_000E3550.cpp
//! DllField:0x000E3550 f_DllField_000E3550 set=fpreg
#include "types.h"
class Unk_E3550_Effect {
public:
    virtual ~Unk_E3550_Effect();
};
struct Unk_E3550_Manager;
struct Unk_E3550_Holder {
    u8 unk_0[0x34];
    Unk_E3550_Manager* m_manager;
};
struct Unk_E3550_Context {
    u8 unk_0[0x14];
    Unk_E3550_Holder* m_holder;
};
struct Unk_E3550_Work {
    Unk_E3550_Effect* m_effect;
    u8 m_step;
};
extern void f_DllField_00005AA0(Unk_E3550_Manager* manager, Unk_E3550_Effect* effect);
extern void f_DllField_00005AA8(Unk_E3550_Manager* manager, Unk_E3550_Effect* effect);
template <typename T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
extern "C" bool f_DllField_000E3550(void* a0, void* a1, Unk_E3550_Context* context) {
    Unk_E3550_Work* work = static_cast<Unk_E3550_Work*>(a1);
    Unk_E3550_Holder* holder = context->m_holder;
    Unk_E3550_Manager* manager = holder->m_manager;
    if (work->m_step == 0) {
        f_DllField_00005AA0(manager, work->m_effect);
        f_DllField_00005AA8(manager, work->m_effect);
        work->m_step++;
        return false;
    }
    SafeDelete(work->m_effect);
    return true;
}
