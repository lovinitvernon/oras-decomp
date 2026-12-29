// file: src/DllField/field/mmodel/DrawCodeVanishMesh/f_DllField_000DF8FC.cpp
// The same code as DllField:0x000DE244, for other callees and data; type and field names are guesses.
#include "types.h"

struct Unk_ModelSlot { u32 unk_0; void* model; };
struct Unk_ModelOwner { void* heap; u8 pad4[0x18]; Unk_ModelSlot slot; };
extern "C" void f_DllField_00068264(void* a0, void* a1, u32 a2);
extern "C" void f_DllField_00068164(void* a0, void* a1);
//! DllField:0x000DF8FC f_DllField_000DF8FC
extern "C" Unk_ModelOwner* f_DllField_000DF8FC(void* self, Unk_ModelOwner* owner) {
    Unk_ModelSlot* slot = &owner->slot;
    void* model = slot->model;
    Unk_ModelOwner* result = owner;
    if (model != 0) {
        void* heap = owner->heap;
        f_DllField_00068264(heap, model, 0);
        f_DllField_00068164(heap, model);
        slot->model = 0;
        result = static_cast<Unk_ModelOwner*>(slot->model);
    }
    return result;
}
