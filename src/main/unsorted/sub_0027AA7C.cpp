// file: src/main/unsorted/sub_0027AA7C__0x0027AA7C.cpp
#include "types.h"
// Type, field and helper names are guesses, except the classes named by the game's type information.

//! 0x0027AA7C sub_0027AA7C set=fpreg
struct Unk_Promotion;
struct Unk_Call {
    u8 pad_0[0x14];
    u16 m_kind;
};
struct Unk_Game { u8 pad_0[0x40]; Unk_Call* m_call; };
struct Unk_Stats {
    u32 GetSpread() const;
    u8 pad_0[0x6C];
    u32 m_average;
    u8 pad_70[4];
    u32 m_spread;
    u8 pad_78[0x60];
};
extern "C" u32 sub_00171F48();
extern "C" u32 sub_004EEA24(const Unk_Stats* stats);
template <class T>
struct Unk_Slots {
    T& Get() {
        u32 thread = sub_00171F48();
        if (thread == 0) {
            return m_main;
        }
        return m_perThread[thread];
    }
    u8 pad_0[8];
    T* m_perThread;
    T m_main;
};
struct Unk_StatsSlots {
    Unk_Stats& Get() {
        u32 thread = sub_00171F48();
        return *(thread == 0 ? m_main : &m_perThread[thread]);
    }
    u8 pad_0[8];
    Unk_Stats* m_perThread;
    u32 unk_C;
    Unk_Stats m_main[2];
};
struct Unk_Promotion {
    u8 pad_0[4];
    u8 m_step;
    u8 pad_5[7];
    u32 m_kind;
    u8 pad_10[0xC];
    Unk_Call* m_call;
    u8 pad_20[8];
    u8 m_context[0x10];
    u8 m_status;
    u8 pad_39[0x27];
    u32 m_result;
    u8 pad_64[0x74];
    u32 m_handle;
    u32 m_waited;
};
extern "C" u32 sub_00171F48();
extern "C" Unk_Game* sub_001712AC(void* table, u32 kind, u32 thread);
extern "C" u8 data_0066AB78[];
extern "C" Unk_StatsSlots data_0066AC08[];
extern "C" Unk_Slots<Unk_Call*> data_006699FC;
extern "C" void sub_0017100C(void* context);
extern "C" void sub_0027B284(Unk_Promotion* self, u32 kind);
extern "C" bool sub_0056CBA8(const void* ref);
namespace nn { namespace nex {
class PromotionReferee;
struct DOHandle {
    explicit DOHandle(u32 value) : m_value(value) {}
    u32 m_value;
};
class DORef {
public:
    virtual ~DORef();
    void* m_object;
    u32 m_handle;
    bool m_owned;
};
// The step between the two, known by the address of its constructor only.
class t_002A1348 : public DORef {
public:
    explicit t_002A1348(const DOHandle& handle);
};
template <class T>
class RefTemplate : public t_002A1348 {
public:
    explicit RefTemplate(const DOHandle& handle) : t_002A1348(handle) {}
};
} }
static Unk_Game* GetGame() { return sub_001712AC(data_0066AB78, 4, sub_00171F48()); }
static u32 GetLimit() { return (data_0066AC08[1].Get().GetSpread() + sub_004EEA24(&data_0066AC08[1].Get())) / 100; }
extern "C" void sub_0027AA7C(Unk_Promotion* self) {
    switch (self->m_status) {
    case 1:
        return;
    case 2:
        if (self->m_call != 0) {
            self->m_step = 3;
            self->m_waited = 0;
            return;
        }
        if (GetGame()->m_call->m_kind == 0x10) {
            self->m_call = data_006699FC.Get();
            self->m_step = 3;
            self->m_waited = 0;
            return;
        }
    case 3:
        if (self->m_result != 0x80060006) {
            self->m_waited = self->m_waited + 1;
        } else {
            self->m_waited = self->m_waited + GetLimit();
        }
        if (GetLimit() <= self->m_waited) {
            self->m_step = 8;
            return;
        }
        {
            nn::nex::RefTemplate<nn::nex::PromotionReferee> referee((nn::nex::DOHandle(self->m_handle)));
            if (!sub_0056CBA8(&referee)) {
                self->m_step = 6;
                return;
            }
            sub_0017100C(self->m_context);
            self->m_step = 0;
            sub_0027B284(self, self->m_kind);
        }
        return;
    }
}
