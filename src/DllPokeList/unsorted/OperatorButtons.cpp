#include "DllPokeList/Operator.h"

// The buttons of the pokemon list, made once by the operator that opens it. The class has no name yet: its
// constructor is import 0x45C, called here as a function that returns the object.

struct Unk_ButtonLayout {
    u32 unk_0[2];
};

extern const Unk_ButtonLayout data_DllPokeList_00011568[];
extern const Unk_ButtonLayout data_DllPokeList_00011668[];
extern const Unk_ButtonLayout data_DllPokeList_00011528[];
extern const Unk_ButtonLayout data_DllPokeList_000115A8[];
extern const Unk_ButtonLayout data_DllPokeList_000116A8[];
extern const Unk_ButtonLayout data_DllPokeList_000115E8[];
extern const Unk_ButtonLayout data_DllPokeList_00011628[];

void* f_DllPokeList_000001AC(u32 size, void* heap);
Unk_ListButtons* f_DllPokeList_0000045C(void* memory, const Unk_ButtonLayout* layouts, u32 count, void* heap, u32 a, u32 b);

static void MakeButtons(Unk_ListOperator* self, void* heap, const Unk_ButtonLayout* layouts) {
    if (self->m_buttons == 0) {
        void* memory = f_DllPokeList_000001AC(0x38, heap);
        self->m_buttons = memory != 0 ? f_DllPokeList_0000045C(memory, layouts, 8, heap, 0, 1) : 0;
    }
}

//! DllPokeList:0x00003EEC f_DllPokeList_00003EEC
void f_DllPokeList_00003EEC(Unk_ListOperator* self, void* heap) {
    self->m_heap = heap;
    MakeButtons(self, heap, data_DllPokeList_00011568);
}

//! DllPokeList:0x0000BE34 f_DllPokeList_0000BE34
void f_DllPokeList_0000BE34(Unk_ListOperator* self, void* heap) {
    self->m_heap = heap;
    MakeButtons(self, heap, data_DllPokeList_00011668);
}

//! DllPokeList:0x0000C410 f_DllPokeList_0000C410
void f_DllPokeList_0000C410(Unk_ListOperator* self, void* heap) {
    self->m_heap = heap;
    MakeButtons(self, heap, data_DllPokeList_00011528);
}

//! DllPokeList:0x0000CB68 f_DllPokeList_0000CB68
void f_DllPokeList_0000CB68(Unk_ListOperator* self, void* heap) {
    self->m_heap = heap;
    MakeButtons(self, heap, data_DllPokeList_000115A8);
}

//! DllPokeList:0x0000D2C0 f_DllPokeList_0000D2C0
void f_DllPokeList_0000D2C0(Unk_ListOperator* self, void* heap) {
    self->m_heap = heap;
    MakeButtons(self, heap, data_DllPokeList_000116A8);
}

//! DllPokeList:0x00003510 f_DllPokeList_00003510
void f_DllPokeList_00003510(Unk_ListOperator* self, void* heap) {
    const Unk_ButtonLayout* layouts = self->m_state->unk_28 ? data_DllPokeList_000115E8 : data_DllPokeList_00011628;
    self->m_heap = heap;
    MakeButtons(self, heap, layouts);
}
