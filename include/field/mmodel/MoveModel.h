#ifndef FIELD_MMODEL_MOVEMODEL_H
#define FIELD_MMODEL_MOVEMODEL_H

#include "field/mmodel/MoveModelBase.h"
#include "field/mmodel/DrawCodeBase.h"

// Compatibility typedef: Unk_RecordInterface is field::mmodel::DrawCodeBase (RTTI, lane R).
typedef field::mmodel::DrawCodeBase Unk_RecordInterface;

namespace field { namespace mmodel {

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
