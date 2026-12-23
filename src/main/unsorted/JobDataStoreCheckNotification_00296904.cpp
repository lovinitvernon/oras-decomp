#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 104 bytes.
// JobDataStoreCheckNotification is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Core;
class Unk_Error;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
Unk_Error* sub_00173464(Unk_Error*, const u32&);
void sub_002967A0(void*, Unk_Error*);
class Unk_Bytes;
void sub_00160B24(void*, u32);
void sub_0057466C(Unk_Bytes*, u8*, const u8*, const u8*);
}

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

class Unk_Error {
public:
    u32 unk_0[3];
};

class Unk_Bytes {
public:
    u32 GetSize() const { return unk_4 - unk_0; }
    void Append(const u8* data, u32 size) { sub_0057466C(this, unk_4, data, data + size); }

    u8* unk_0;
    u8* unk_4;
    u8* unk_8;
};

namespace nn {
namespace nex {

class Unk_JobDataStoreCheckNotificationBase {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_JobDataStoreCheckNotificationListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual bool Handle5(const u8* a1, u32 a2);
};

class JobDataStoreCheckNotification : public Unk_JobDataStoreCheckNotificationBase, public Unk_JobDataStoreCheckNotificationListener {
public:
    virtual bool Handle5(const u8* a1, u32 a2);

    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        sub_002967A0(this, sub_00173464(&error, result));
    }

    u32 unk_6C;
    u8 pad_70[0x20];
    u32 unk_90;
    u8 pad_94[0xb8];
    Unk_Bytes unk_14C;
    u8 pad_158[0x4];
    u8 unk_15C;
};

//! 0x00296904 _ZN2nn3nex29JobDataStoreCheckNotification7Handle5EPKhj
//! 0x004EF74C _ZThn104_N2nn3nex29JobDataStoreCheckNotification7Handle5EPKhj
bool JobDataStoreCheckNotification::Handle5(const u8* a1, u32 a2) {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Fail(0x80010004);
        return false;
    }
    if (unk_14C.GetSize() + a2 > 0x80) {
        sub_00160B24(&unk_90, 4);
        unk_15C = 1;
        return false;
    }
    unk_14C.Append(a1, a2);
    return true;
}

}
}
