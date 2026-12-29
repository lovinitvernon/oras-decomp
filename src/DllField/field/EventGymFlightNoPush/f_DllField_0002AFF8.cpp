// file: src/DllField/field/EventGymFlightNoPush/f_DllField_0002AFF8.cpp
#include "types.h"
#include "Vec3.h"
#include <math.h>

// Steps of field events. Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Place {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_FieldWork {
    u8 pad_0[0x164];
    void* unk_164;
};

struct Unk_Owner48 {
    u8 pad_0[0x48];
    void* m_field;
};

struct Unk_FlightEvent {
    u8 pad_0[0x18];
    Unk_FieldWork* m_work;
    u8 pad_1C[0x14];
    Unk_Owner48* unk_30;
    void* m_character;
    void* m_flight;
    u8 m_step;
};

extern "C" {
void* f_DllField_0008C078(void* a0);
u8 f_DllField_00001A18(void* flight);
void f_DllField_00001850(Unk_FlightEvent* event, Unk_Place place);
bool f_DllField_00000DF0(void* a0);
void f_DllField_00001898(void* list, u32 id);
bool f_DllField_000018A0(void* list);
void* f_DllField_00000278(u32 id);
void f_DllField_000018A8(void* list, void* heap);
void f_DllField_00001A20(void* flight);
void f_DllField_00001868(void* character, s32 a1, u32 a2, f32 a3);
void f_DllField_000018B8(void* character);
void f_DllField_0008F710(void* a0);
void* f_DllField_000E5DC8(Unk_FieldWork* work);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
}

//! DllField:0x0002AFF8 f_DllField_0002AFF8 set=fpreg
extern "C" bool f_DllField_0002AFF8(Unk_FlightEvent* self) {
    void* list = f_DllField_0008C078(self->unk_30->m_field);
    switch (self->m_step) {
    case 0: {
        Unk_Place place;
        place.unk_0 = 1;
        place.unk_2 = f_DllField_00001A18(self->m_flight);
        place.unk_3 = 1;
        f_DllField_00001850(self, place);
        self->m_step++;
        break;
    }
    case 1:
        if (f_DllField_00000DF0(self->m_character)) {
            self->m_step++;
        }
        break;
    case 2:
        f_DllField_00001898(list, 4);
        self->m_step++;
        break;
    case 3:
        if (f_DllField_000018A0(list)) {
            f_DllField_000018A8(list, f_DllField_00000278(9));
            f_DllField_00001A20(self->m_flight);
            f_DllField_00001868(self->m_character, 0, 0, 0.0f);
            f_DllField_000018B8(self->m_character);
            f_DllField_0008F710(f_DllField_000E5DC8(self->m_work));
            f_DllField_00000328(0xA016E, 0, -1, 0);
            return true;
        }
        break;
    }
    return false;
}
