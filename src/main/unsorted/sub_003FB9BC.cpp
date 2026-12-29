#include "types.h"

// marks a part of the system for a redraw. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Inner {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_System {
    u8 pad_0[0xc];
    Unk_Inner* unk_C;
};

extern "C" {
extern Unk_System* data_005F46FC;
void sub_0014EA9C(u32, u32, u32);
void* sub_0041B650(void*);
void sub_0043D8D0();
void sub_0012CD18(void*, u32);
}

static inline Unk_System* GetSystem() {
    if (data_005F46FC == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    return data_005F46FC;
}

//! 0x003FB9BC ScrCmd_PSSSendBeacon
extern "C" u32 ScrCmd_PSSSendBeacon() {
    void* object = sub_0041B650(GetSystem()->unk_C->unk_24);
    sub_0043D8D0();
    sub_0012CD18(object, 1);
    return 0;
}
