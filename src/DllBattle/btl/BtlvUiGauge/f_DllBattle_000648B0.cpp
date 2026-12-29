// file: src/DllBattle/btl/BtlvUiGauge/f_DllBattle_000648B0.cpp
#include "types.h"

// BtlvUiGauge slot 3 (a guess at what it does): deletes the object at +0x150
// and clears the pieces at +0xC with the owner at +4. The classes, fields and
// names are guesses: only the offsets and slots are the game's.

class Unk_GaugeObject {
public:
    virtual ~Unk_GaugeObject();
};

struct Unk_GaugeParts;
struct Unk_GaugeOwner;

struct Unk_Gauge3 {
    u8 unk_0[4];
    Unk_GaugeOwner* owner;  // +0x4
    u8 unk_8[4];
    u8 parts[0x144];  // +0xC
    Unk_GaugeObject* object;  // +0x150
};

extern "C" {
void f_DllBattle_000648E8(void* parts, Unk_GaugeOwner* owner);

//! DllBattle:0x000648B0 f_DllBattle_000648B0
void f_DllBattle_000648B0(Unk_Gauge3* gauge) {
    if (gauge->object != 0) {
        delete gauge->object;
        gauge->object = 0;
    }
    f_DllBattle_000648E8(gauge->parts, gauge->owner);
}
}
