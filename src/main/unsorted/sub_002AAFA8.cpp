// file: src/main/unsorted/sub_002AAFA8__0x002AAFA8.cpp
#include "nn/nex/MemAllocator.h"
// Ends one session's entry and reads its result. Struct and field names are guesses.
class t_00173464 {
public:
    t_00173464() {}
    t_00173464(const u32& code);
    u32 code;
    u32 unk_4;
    f32 unk_8;
};
typedef t_00173464 Unk_Error;
namespace nn {
namespace nex {
class Unk_Value_0055AD7C;
}
}
struct Unk_Entries {
    u8 pad_0[0x18];
    std::map<u32, nn::nex::Unk_Value_0055AD7C*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, nn::nex::Unk_Value_0055AD7C*> > > m_map;
};
struct Unk_NetCore { u8 pad_0[0x2C]; Unk_Entries* m_entries; };
class Unk_Link {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool IsOpen();
};
struct Unk_Session {
    u8 pad_0[0x120];
    Unk_Link* m_link;
    u8 pad_124[0x44];
    u8 unk_168[0x58];
    u8 unk_1C0[4];
};
struct Unk_Setting { u8 pad_0[0x18]; u32 unk_18; bool m_isOn; u8 pad_1D[0xBB]; };
struct Unk_Global {
    void* unk_0;
    void* m_next;
    Unk_Setting* m_instances;
    u32 unk_C;
    Unk_Setting m_value;
};
struct Unk_Globals { u8 pad_0[0x1C0]; Unk_Global m_setting; };
extern "C" {
extern u8 data_0066AB78[];
extern Unk_Globals data_0066AC08;
u32 sub_00171F48();
void* sub_001712AC(void*, u32, u32);
void sub_0021A9E4(Unk_Error*, void*, Unk_Link*);
bool sub_00152500(const Unk_Error*);
void sub_00163EB4(Unk_Error*, const Unk_Error*);
void sub_0023549C(void*);
}
//! 0x002AAFA8 sub_002AAFA8 set=fpreg
static Unk_NetCore* Net() {
    return static_cast<Unk_NetCore*>(sub_001712AC(data_0066AB78, 4, sub_00171F48()));
}
static Unk_Entries* Entries() {
    return Net() != 0 ? Net()->m_entries : 0;
}
static Unk_Setting* Get(Unk_Global* global) {
    u32 index = sub_00171F48();
    return index == 0 ? &global->m_value : &global->m_instances[index];
}
static Unk_Setting* Setting() {
    return Get(&data_0066AC08.m_setting);
}
static void Finish() {
    if (Setting()->m_isOn) {
        sub_0023549C(&Setting()->unk_18);
    }
}
extern "C" Unk_Error sub_002AAFA8(Unk_Session* session, bool isLast) {
    Entries()->m_map.erase(reinterpret_cast<u32>(session));
    if (session->m_link != 0 && session->m_link->IsOpen()) {
        Unk_Error error;
        {
            Unk_Error result;
            sub_0021A9E4(&result, session->unk_1C0, session->m_link);
            error = result;
        }
        if (sub_00152500(&error)) {
            Unk_Error other;
            Unk_Error result;
            sub_0021A9E4(&result, session->unk_168, session->m_link);
            other = result;
            sub_00163EB4(&error, &other);
        }
        if (isLast) {
            Finish();
        }
        return error;
    } else {
        u32 code = 0x80010001;
        return Unk_Error(code);
    }
}
