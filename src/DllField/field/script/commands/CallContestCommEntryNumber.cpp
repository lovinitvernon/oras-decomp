// file: src/DllField/field/script/commands/CallContestCommEntryNumber.cpp
// Script command: CallContestCommEntryNumber
// The same shape as DllField:0x00057B9C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x0005C3D0 ScrCmd_CallContestCommEntryNumber set=fpreg
struct Unk_Level2 { u8 pad_0[0x18]; void* m_events; };
struct Unk_Context { u8 pad_0[0xC]; Unk_Level2* m_level; };
struct Unk_Owner90 { u8 pad_0[0x90]; f32 unk_90; };
struct Unk_Args { u32 unk_0; u32 unk_4; f32 unk_8; u32 unk_C; };
struct Unk_Setup { f32 unk_0; u16 unk_4; f32 unk_8; bool unk_C; };
extern "C" Unk_Context* f_DllField_00001048();
extern "C" Unk_Owner90* f_DllField_000013E0(Unk_Context*);
extern "C" void* f_DllField_00000C18(void*);
extern "C" void* f_DllField_000001F8(u32, void*);
extern "C" void* f_DllField_00003100(void*, void*);
extern "C" void f_DllField_00000C28(void*, void*);
extern "C" void f_DllField_00002940(Unk_Context*);
extern "C" void f_DllField_00003108(void*, const Unk_Setup*);
static void* CallEvent(void* events) {
    Unk_Context* context = f_DllField_00001048();
    void* memory = f_DllField_000001F8(0xF8, f_DllField_00000C18(events));
    void* event = memory != 0 ? f_DllField_00003100(memory, f_DllField_00000C18(events)) : 0;
    f_DllField_00000C28(events, event);
    f_DllField_00002940(context);
    return event;
}
extern "C" s32 ScrCmd_CallContestCommEntryNumber(void* script, const Unk_Args* args) {
    u32 id = args->unk_4;
    u32 flag = args->unk_C;
    f32 height = args->unk_8;
    void* events;
    Unk_Context* context = f_DllField_00001048();
    const Unk_Owner90* owner = f_DllField_000013E0(context);
    events = context->m_level->m_events;
    f32 angle = owner->unk_90;
    void* event = CallEvent(events);
    Unk_Setup setup;
    setup.unk_0 = angle;
    setup.unk_4 = id;
    setup.unk_8 = height;
    setup.unk_C = flag != 0;
    f_DllField_00003108(event, &setup);
    f_DllField_00002940(context);
    return 0;
}
