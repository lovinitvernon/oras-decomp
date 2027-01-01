//! DllField:0x00056BC8 f_DllField_00056BC8 set=fpreg
#include "types.h"
struct Unk_Rows { u8 pad_0[0x10]; void* unk_10; };
struct Unk_ScriptWork { u8 pad_0[0x90]; Unk_Rows* unk_90; };
struct Unk_Script { u8 pad_0[0x44]; Unk_ScriptWork* unk_44; };
struct Unk_Owner { u8 pad_0[0x18]; void* m_events; };
struct Unk_Field { u8 pad_0[0x60]; Unk_Owner* m_owner; };
struct Unk_Level { u8 pad_0[0x48]; Unk_Field* m_field; };
struct Unk_Root { u8 pad_0[0xc]; Unk_Level* m_level; };
struct t_DllField_0002E868 { t_DllField_0002E868(void* heap); u8 pad_0[0x7c]; void* m_target; };
struct Unk_TargetEvent : t_DllField_0002E868 { void SetTarget(void* target); };
extern "C" Unk_Root* f_DllField_00001048();
extern "C" void* f_DllField_00000C18(void*);
extern "C" void* f_DllField_000001F8(u32, void*);
extern "C" void f_DllField_00000C28(void*, void*);
extern "C" void f_DllField_00000330(u32, u32, u32);
inline void* operator new(u32 size, void* heap) throw() { return f_DllField_000001F8(size, heap); }
static t_DllField_0002E868* AddEvent(void* events) {
    t_DllField_0002E868* event = new (f_DllField_00000C18(events)) t_DllField_0002E868(f_DllField_00000C18(events));
    f_DllField_00000C28(events, event);
    return event;
}
extern "C" s32 f_DllField_00056BC8(Unk_Script* script) {
    void* target = script->unk_44->unk_90->unk_10;
    if (target != 0) {
        t_DllField_0002E868* event = AddEvent(f_DllField_00001048()->m_level->m_field->m_owner->m_events);
        static_cast<Unk_TargetEvent*>(event)->SetTarget(target);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}
