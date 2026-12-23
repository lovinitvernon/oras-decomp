#include "types.h"

// Tells the parts of an owner which field they are in. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Place;
struct Unk_Owner;

struct Unk_Field {
    u8 pad_0[0x174];
    Unk_Owner* m_owner;
};

struct Unk_Listener {
    u8 pad_0[0xC];
    Unk_Field* m_field;
};

bool f_DllField_000016F0(u32 a0, u32 a1);
void f_DllField_00003990(u32 a0, u32 a1);

class Unk_Part {
public:
    void SetPlace(Unk_Place* place);
    void SetField(Unk_Field* field);
    void Stop(u32 index);

    u8 pad_0[0x98];
    u32 unk_98;
    u8 pad_9C[0x40];
    Unk_Place* m_place;
    u32 unk_E0;
    u8 pad_E4[4];
    Unk_Field* m_field;
    u8 pad_EC[0x14];
    u8 unk_100;
    u8 pad_101[0x33];
    Unk_Listener* unk_134;
    Unk_Listener* unk_138;
};

struct Unk_Owner {
    u8 pad_0[0x4C];
    Unk_Part* unk_4C;
    u32 unk_50;
    Unk_Part* unk_54;
};

Unk_Place* f_DllField_000E5DC8(Unk_Field* field);  // the pointer at +0x164 (the linker wrote its load over the call)
bool f_DllField_000057F8(u32 a0);
void f_DllField_00074630(Unk_Part* part, u32 a1, u32 a2, u32 a3);
void f_DllField_0007412C(Unk_Part* part, u32 a1, u32 a2, u32 a3);

void Unk_Part::SetPlace(Unk_Place* place) {
    m_place = place;
}

void Unk_Part::SetField(Unk_Field* field) {
    m_field = field;
    if (unk_134 != 0) {
        unk_134->m_field = field;
    }
    if (unk_138 != 0) {
        unk_138->m_field = field;
    }
}

void Unk_Part::Stop(u32 index) {
    if (f_DllField_000016F0(unk_98, index)) {
        f_DllField_00003990(unk_98, index);
    }
}

//! DllField:0x000D0A10 f_DllField_000D0A10 set=fpreg
void f_DllField_000D0A10(Unk_Owner* owner, Unk_Field* field) {
    Unk_Part* first = owner->unk_4C;
    if (first != 0) {
        first->SetPlace(f_DllField_000E5DC8(field));
        if (first->unk_100 == 1) {
            if (f_DllField_000057F8(first->unk_E0)) {
                f_DllField_00074630(first, 0, 10, 1);
            } else {
                first->Stop(10);
                f_DllField_0007412C(first, 0, 210, 0);
            }
        }
    }
    Unk_Part* second = owner->unk_54;
    if (second != 0) {
        second->SetField(field);
    }
    field->m_owner = owner;
}
