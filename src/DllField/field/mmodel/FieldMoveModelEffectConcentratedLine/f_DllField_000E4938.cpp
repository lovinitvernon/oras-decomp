// file: src/DllField/field/mmodel/FieldMoveModelEffectConcentratedLine/f_DllField_000E4938.cpp
//! DllField:0x000E4938 f_DllField_000E4938 set=fpreg
#include "types.h"
class Unk_E4938_Effect {
public:
    virtual ~Unk_E4938_Effect();
};
struct Unk_E4938_Manager;
struct Unk_E4938_Holder {
    u8 unk_0[0x34];
    Unk_E4938_Manager* m_manager;
};
struct Unk_E4938_Context {
    u8 unk_0[0x14];
    Unk_E4938_Holder* m_holder;
};
struct Unk_E4938_Work {
    Unk_E4938_Effect* m_effect;
    u8 m_step;
};
extern void f_DllField_00005AA0(Unk_E4938_Manager* manager, Unk_E4938_Effect* effect);
extern void f_DllField_00005AA8(Unk_E4938_Manager* manager, Unk_E4938_Effect* effect);
template <typename T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
extern "C" bool f_DllField_000E4938(void* a0, void* a1, Unk_E4938_Context* context) {
    Unk_E4938_Work* work = static_cast<Unk_E4938_Work*>(a1);
    Unk_E4938_Holder* holder = context->m_holder;
    Unk_E4938_Manager* manager = holder->m_manager;
    if (work->m_step == 0) {
        f_DllField_00005AA0(manager, work->m_effect);
        f_DllField_00005AA8(manager, work->m_effect);
        work->m_step++;
        return false;
    }
    SafeDelete(work->m_effect);
    return true;
}
