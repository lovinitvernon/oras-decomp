#include "types.h"

extern void sub_003016E0(void* dst, u32 size); // __aeabi_memclr4

struct Unk_SaveDataBody_4670D0 {
    u8 data_00[0xE6];
    u16 field_E6;
    u8 data_E8[0x150 - 0xE8];
};

struct Unk_SaveData_4670D0 {
    void* vtable_00;
    Unk_SaveDataBody_4670D0 body;
};

//! 0x004670D0 sub_004670D0
void sub_004670D0(Unk_SaveData_4670D0* self) {
    Unk_SaveDataBody_4670D0* body = &self->body;
    sub_003016E0(body, sizeof(*body));
    body->field_E6 = 0xFFFF;
}
