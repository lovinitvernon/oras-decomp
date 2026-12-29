#include "types.h"

extern "C" void sub_001613F4(void* obj);
extern "C" u32 sub_00176C04(void* obj);
extern "C" u8* sub_0014E380();
extern "C" u32 sub_0016A664(void* table, u32 key);
extern "C" u32 sub_0016A4B4(void* table, u32 key);
extern "C" u32 sub_00164810(void* a, u32 b, u32 c, u32 d, u32 e);
extern "C" u32 sub_00164CA8(void* a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g);
extern "C" u32 sub_00164890(void* a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
extern "C" u32 sub_001649D0(void* a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);

namespace nn {
namespace nex {

// Reversed from nn::nex core and adjacent helper functions (0x0015006C..0x001584B8).
// Class, field, and method names are guesses; offsets are the game's.

struct Sub78 {
    u8 m_pad0[0x78];
    u32 m_78; // +0x78
};

struct Holder138 {
    u8 m_pad0[0x138];
    Sub78* m_sub; // +0x138

    u32 GetSub78() const;
    void CallSub();
};

struct qResult {
    s32 m_code; // +0x00: >= 0 means success

    bool IsSuccess() const;
};

struct Sub0C {
    u8 m_pad0[8];
    u16 m_08; // +0x08
    u8 m_0A;  // +0x0A
};

struct Holder0C {
    u8 m_pad0[0x0C];
    Sub0C* m_sub; // +0x0C

    bool GetFlag0A() const;
    u16 GetField08() const;
};

struct Flagged04 {
    u32 m_00;
    void* m_ptr; // +0x04
    u8 m_flag;   // +0x08

    u32 GetIfFlag() const;
};

struct PtrHolder08 {
    u8 m_pad0[8];
    u32* m_ptr; // +0x08

    u32 Deref() const;
};

//! 0x0015006C _ZNK2nn3nex9Holder1388GetSub78Ev
u32 Holder138::GetSub78() const {
    if (m_sub != 0) {
        return m_sub->m_78;
    }
    return 0;
}

//! 0x001501A0 _ZN2nn3nex9Holder1387CallSubEv
void Holder138::CallSub() {
    if (m_sub != 0) {
        sub_001613F4(m_sub);
    }
}

//! 0x001520C4 _ZN2nn3nex15CheckTableEntryEj
bool CheckTableEntry(u32 key) {
    u8* root = *(u8**)(sub_0014E380() + 0x1C);
    u8* base = *(u8**)root;
    return sub_0016A664(base + 0xDB70, key) != 0;
}

//! 0x00152178 _ZN2nn3nex13GetTableEntryEj
u32 GetTableEntry(u32 key) {
    u8* root = *(u8**)(sub_0014E380() + 0x1C);
    u8* base = *(u8**)root;
    return sub_0016A4B4(base + 0xDB70, key);
}

//! 0x00152500 _ZNK2nn3nex7qResult9IsSuccessEv
bool qResult::IsSuccess() const {
    return m_code >= 0;
}

//! 0x001528A0 _ZNK2nn3nex8Holder0C9GetFlag0AEv
bool Holder0C::GetFlag0A() const {
    return m_sub->m_0A != 0;
}

//! 0x001528B4 _ZNK2nn3nex8Holder0C10GetField08Ev
u16 Holder0C::GetField08() const {
    return m_sub->m_08;
}

//! 0x00152B90 _ZNK2nn3nex9Flagged049GetIfFlagEv
u32 Flagged04::GetIfFlag() const {
    if (m_flag == 0) {
        return 0;
    }
    return sub_00176C04(m_ptr);
}

//! 0x00152BAC _ZNK2nn3nex11PtrHolder085DerefEv
u32 PtrHolder08::Deref() const {
    if (m_ptr != 0) {
        return *m_ptr;
    }
    return 0;
}

//! 0x0015379C _ZN2nn3nex6SetOneEPj
void SetOne(u32* ptr) {
    *ptr = 1;
}

//! 0x00158448 _ZN2nn3nex9CallWith1EPvjjj
u32 CallWith1(void* a, u32 b, u32 c, u32 d) {
    return sub_00164810(a, b, c, d, 1);
}

//! 0x0015845C _ZN2nn3nex10Forward7CAEPvjjjjjj
u32 Forward7CA(void* a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) {
    return sub_00164CA8(a, b, c, d, e, f, g);
}

//! 0x0015847C _ZN2nn3nex10Forward889EPvjjjjjjj
u32 Forward889(void* a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h) {
    return sub_00164890(a, b, c, d, e, f, g, h);
}

//! 0x0015849C _ZN2nn3nex10Forward89DEPvjjjjjjj
u32 Forward89D(void* a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h) {
    return sub_001649D0(a, b, c, d, e, f, g, h);
}

} // namespace nex
} // namespace nn
