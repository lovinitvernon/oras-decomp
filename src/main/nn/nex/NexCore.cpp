#include "types.h"

extern "C" void sub_001613F4(void* obj);
extern "C" u32 sub_00176C04(void* obj);
extern "C" void sub_00168E3C(void* obj);
extern "C" void sub_00168DCC(void* obj);
extern "C" u8* sub_0016BC00(void* obj, u32 idx);
extern "C" u8* sub_0016BC7C(void* obj, u32 idx);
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

struct LockedBlockReader {
    u8 ReadByte14();
    u8 ReadByte19();
    u8 ReadByte17();
    u8 ReadByte18();
    u32 ReadBits15();
    u32 ReadBits05();
    u32 ReadBits10();
    u8 ReadByte1A();
    u8 ReadByte1B();
    u32 ReadBits20();
    u32 ReadBits25();
    u32 ReadWord08();
    u32 ReadByte15Shift3();
    u16 ReadU16At00();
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

//! 0x00152F40 _ZN2nn3nex17LockedBlockReader10ReadByte14Ev
u8 LockedBlockReader::ReadByte14() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x14];
    sub_00168DCC(this);
    return val;
}

//! 0x00152F6C _ZN2nn3nex17LockedBlockReader10ReadByte19Ev
u8 LockedBlockReader::ReadByte19() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x19];
    sub_00168DCC(this);
    return val;
}

//! 0x00152F98 _ZN2nn3nex17LockedBlockReader10ReadByte17Ev
u8 LockedBlockReader::ReadByte17() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x17];
    sub_00168DCC(this);
    return val;
}

//! 0x00152FC4 _ZN2nn3nex17LockedBlockReader10ReadByte18Ev
u8 LockedBlockReader::ReadByte18() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x18];
    sub_00168DCC(this);
    return val;
}

//! 0x00152FF0 _ZN2nn3nex17LockedBlockReader10ReadBits15Ev
u32 LockedBlockReader::ReadBits15() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 12) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153024 _ZN2nn3nex17LockedBlockReader10ReadBits05Ev
u32 LockedBlockReader::ReadBits05() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 22) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153058 _ZN2nn3nex17LockedBlockReader10ReadBits10Ev
u32 LockedBlockReader::ReadBits10() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 17) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x0015308C _ZN2nn3nex17LockedBlockReader10ReadByte1AEv
u8 LockedBlockReader::ReadByte1A() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x1A];
    sub_00168DCC(this);
    return val;
}

//! 0x001530B8 _ZN2nn3nex17LockedBlockReader10ReadByte1BEv
u8 LockedBlockReader::ReadByte1B() {
    sub_00168E3C(this);
    u8 val = sub_0016BC00(this, 0)[0x1B];
    sub_00168DCC(this);
    return val;
}

//! 0x001530E4 _ZN2nn3nex17LockedBlockReader10ReadBits20Ev
u32 LockedBlockReader::ReadBits20() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 7) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153118 _ZN2nn3nex17LockedBlockReader10ReadBits25Ev
u32 LockedBlockReader::ReadBits25() {
    sub_00168E3C(this);
    u32 w = *(u32*)(sub_0016BC7C(this, 0) + 0x34);
    u32 val = (w << 2) >> 27;
    sub_00168DCC(this);
    return val;
}

//! 0x00153260 _ZN2nn3nex17LockedBlockReader10ReadWord08Ev
u32 LockedBlockReader::ReadWord08() {
    sub_00168E3C(this);
    u32 val = *(u32*)(sub_0016BC00(this, 0) + 8);
    sub_00168DCC(this);
    return val;
}

//! 0x001532E0 _ZN2nn3nex17LockedBlockReader16ReadByte15Shift3Ev
u32 LockedBlockReader::ReadByte15Shift3() {
    sub_00168E3C(this);
    u32 val = sub_0016BC00(this, 0)[0x15] >> 3;
    sub_00168DCC(this);
    return val;
}

//! 0x00153318 _ZN2nn3nex17LockedBlockReader11ReadU16At00Ev
u16 LockedBlockReader::ReadU16At00() {
    sub_00168E3C(this);
    u16 val = *(u16*)sub_0016BC00(this, 0);
    sub_00168DCC(this);
    return val;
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
