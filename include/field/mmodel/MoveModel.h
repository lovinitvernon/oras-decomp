#ifndef FIELD_MMODEL_MOVEMODEL_H
#define FIELD_MMODEL_MOVEMODEL_H

#include "types.h"
#include "Unk_BitFlag.h"
#include "proj/motion/TerrainInterface.h"
#include "field/mmodel/DrawCodeBase.h"

// lane A's names, moved here unchanged from Unk_RecordCollection.h
struct Unk_Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

// Compatibility typedef: Unk_RecordInterface is field::mmodel::DrawCodeBase (RTTI, lane R).
typedef field::mmodel::DrawCodeBase Unk_RecordInterface;


namespace field { namespace mmodel {

// the game's classes (type_info 0x005C443C, vtable 0x005DF550). fields +0x04..+0x8B3 are
// written by 0x0012C578, which 0x0011F9E8 calls with MoveModelBase's vtable installed.
class MoveModelBase : public proj::motion::TerrainInterface {
public:
    virtual void vf0();          // 0x003F48BC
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
    u8 pad_4c[0x0C];             // +0x4C..+0x57
    u8 unk_58;                   // +0x58: written by 0x003F1C20
    u8 unk_59;                   // +0x59: callback table index (<0x17) in 0x003F1C20
    u8 pad_5a[0x36];             // +0x5A..+0x8F
    u8 sub_90[0x2C];             // +0x90..+0xBB (used in 0x003F1C54)
    u8 sub_bc[0x2C];             // +0xBC..+0xE7 (used in 0x003F1644)
    u16 unk_e8;                  // +0xE8: checked == 1 in 0x003F1BD8 / 0x003F48BC
    u8 pad_ea[0x36];             // +0xEA..+0x11F
    Unk_Vec3f vec_120;           // +0x120: 3-float vector (0x003F1C08)
    u8 pad_12c[0x24];            // +0x12C..+0x14F
    u8 unk_150;                  // +0x150: clamped <= 5 in 0x003F19DC
    u8 unk_151;                  // +0x151: clamped <= 5 in 0x003F1A0C
    u8 lockMask_152;             // +0x152: bitmask guarding flags_04 bit 3 (0x003F4B08)
    u8 pad_153[0x6F9];           // +0x153..+0x84B (includes 4x0x1B4 subarray at +0x154)
    Unk_Vec3f vec_84c;           // +0x84C: 3-float vector (0x003F16E8)
    Unk_Vec3f vec_858;           // +0x858: 3-float vector (0x003F16E8)
    Unk_Vec3f vec_864;           // +0x864: 3-float vector (0x003F1A3C)
    Unk_Vec3f vec_870;           // +0x870: 3-float vector (0x003F19C4)
    f32 f_87c;                   // +0x87C: float (0x003F16E8)
    f32 f_880;                   // +0x880: float (0x003F16E8)
    u8 pad_884[3];               // +0x884..+0x886
    u8 drawCode_887;             // +0x887: DrawCodeBase table index (< 7, name is a guess)
    u8 pad_888[0x18];            // +0x888..+0x89F
    void* ptr_8a0;               // +0x8A0: used in 0x003EF460 (+0x7C)
    u8* ptr_8a4;                 // +0x8A4: cleared in 0x0012C578 / 0x004E3BBC
    u8 pad_8a8[0x0C];            // +0x8A8..+0x8B3
};

// type_info 0x005C4448, vtable 0x005DF560. size 0xAB0: fields from +0x8B4 are written by
// 0x0011F9E8 after it installs this vtable; 4 x 0x20 sub-objects at +0xA30.
class MoveModel : public MoveModelBase {
public:
    virtual f32 vf1();           // 0x004E4194
    u8 pad_8b4[0xB8];            // +0x8B4..+0x96B
    u8 sub_96c[0xAC];            // +0x96C..+0xA17 (Unk_DrawWork passed to iface_a18 vtable slots)
    DrawCodeBase* iface_a18;     // +0xA18: borrowed field::mmodel::DrawCodeBase* (DllField .bss+0x87C)
    u8 pad_a1c[0x94];            // +0xA1C..+0xAAF (includes 4x0x20 subarray at +0xA30)
};

} }

typedef char MoveModel_size_is_0xAB0[sizeof(field::mmodel::MoveModel) == 0xAB0 ? 1 : -1];

#endif
