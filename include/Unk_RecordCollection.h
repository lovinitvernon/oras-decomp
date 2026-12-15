#ifndef UNK_RECORD_COLLECTION_H
#define UNK_RECORD_COLLECTION_H

#include "types.h"

// All class/struct names and field names below are guesses; only the verified
// offsets and sizes (0x6C, 0x3C24, 0xAB0) are from Alpha Sapphire v1.4 code.bin.

struct Unk_Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

// 32-bit flag word tested by bit index: u32 m = 1u << bit; return (bits & m) == m;
// Under armcc 4.1/b1049, this ordinary inline method emits `mov rX, #(1<<bit); bics`.
struct Unk_BitFlag {
    u32 bits;

    bool IsOn(u32 bit) const {
        u32 mask = 1u << bit;
        return (bits & mask) == mask;
    }
};

// Virtual interface stored at Unk_Record+0xA18 (returned by CRO import 0x0019C5F0).
// Verified vtable slots: +0x0C (slot 3), +0x14 (slot 5), +0x20 (slot 8).
struct Unk_RecordInterface {
    virtual void vfn_00();
    virtual void vfn_04();
    virtual void vfn_08();
    virtual void vfn_0c(void* state_96c);
    virtual void vfn_10();
    virtual void vfn_14(void* state_96c);
    virtual void vfn_18();
    virtual void vfn_1c();
    virtual void* vfn_20(void* state_96c);
};

// Exact size 0xAB0 (2736 bytes), array-allocated with EABI cookie {0xAB0, 0x20}
// in 0x00112D44 and constructed by 0x0011F9E8 + 0x0012C578.
struct Unk_Record {
    void* vtable_00;             // +0x00: base 0x005DF550 -> derived 0x005DF560
    Unk_BitFlag flags_04;        // +0x04: bit 0 active gate, bit 3 update guard
    Unk_BitFlag flags_08;        // +0x08: bit 1 interface active gate
    u16 key_0c;                  // +0x0C: primary lookup key (0x004E3870)
    u16 unk_0e;                  // +0x0E
    u16 key_10;                  // +0x10: secondary lookup key (0x003F62D4)
    u16 unk_12;                  // +0x12
    u16 unk_14;                  // +0x14
    u16 unk_16;                  // +0x16
    u16 unk_18;                  // +0x18
    u16 unk_1a;                  // +0x1A
    Unk_Vec3f vec_1c;            // +0x1C: 3-float vector (0x004DBFB8 / 0x003F1560)
    Unk_Vec3f vec_28;            // +0x28: 3-float vector (zeroed in 0x0012C578)
    Unk_Vec3f vec_34;            // +0x34: 3-float vector copy target (0x003F1560)
    Unk_Vec3f vec_40;            // +0x40: 3-float vector copy target (0x003F15D4 / 0x003F1818)
    u8 pad_4c[0x9C];             // +0x4C..+0xE7
    u16 unk_e8;                  // +0xE8: checked == 1 in 0x003F1BD8 / 0x003F48BC
    u8 pad_ea[0x36];             // +0xEA..+0x11F
    Unk_Vec3f vec_120;           // +0x120: 3-float vector (0x003F1C08)
    u8 pad_12c[0x738];           // +0x12C..+0x863 (includes 4x0x1B4 subarray at +0x154)
    Unk_Vec3f vec_864;           // +0x864: 3-float vector (0x003F1A3C)
    Unk_Vec3f vec_870;           // +0x870: 3-float vector (0x003F19C4)
    u8 pad_87c[0x28];            // +0x87C..+0x8A3
    u8* ptr_8a4;                 // +0x8A4: cleared in 0x0012C578 / 0x004E3BBC
    u8 pad_8a8[0xC4];            // +0x8A8..+0x96B
    u8 sub_96c[0xAC];            // +0x96C..+0xA17 (passed to iface_a18 vtable slots)
    Unk_RecordInterface* iface_a18; // +0xA18: virtual interface pointer
    u8 pad_a1c[0x94];            // +0xA1C..+0xAAF (includes 4x0x20 subarray at +0xA30)
};

// Exact size 0x3C24 (allocated in 0x00108E64, constructed by 0x00112D44).
struct Unk_RecordCollection {
    u8 pad_00[0x369C];
    Unk_Record* records_369c;    // +0x369C: array of count_36a0 records (stride 0xAB0)
    u16 count_36a0;              // +0x36A0: record count (default 0x20)
    u8 pad_36a2[0xE];            // +0x36A2..+0x36AF
    Unk_BitFlag flags_36b0;      // +0x36B0: collection flag word (0x004E35A4 / 0x003FB3A0)
};

// Exact size 0x6C (allocated in 0x00106B24, published to 0x005F46FC by 0x0010AE5C).
struct Unk_ScriptEngineContext {
    u8 pad_00[0x0C];
    void* owner_0c;              // +0x0C: back-pointer to owner object
    u8 pad_10[0x5C];
};

#endif
