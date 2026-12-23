#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 104 bytes.
// JobDataStoreFileServer is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Core;
class Unk_Error;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
Unk_Error* sub_00173464(Unk_Error*, const u32&);
void sub_0027BC00(void*, Unk_Error*);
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

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual bool Vf5(const u8*, u32);
};

static bool Unk_IsError(s32 code) {
    return code > 0 && code < 0x12C;
}

namespace nn {
namespace nex {

class Unk_JobDataStoreFileServerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_JobDataStoreFileServerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual bool Handle5(const u8* a1, u32 a2);
};

class JobDataStoreFileServer : public Unk_JobDataStoreFileServerBase, public Unk_JobDataStoreFileServerListener {
public:
    virtual bool Handle5(const u8* a1, u32 a2);

    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        sub_0027BC00(this, sub_00173464(&error, result));
    }

    u32 unk_6C;
    u8 pad_70[0x8];
    u8 unk_78;
    u8 pad_79[0x3];
    Unk_Object* unk_7C;
    u32 unk_80;
    u8 pad_84[0x64];
    s32 unk_E8;
    Unk_Bytes unk_EC;
    u8 unk_F8;
};

//! 0x0027BD54 _ZN2nn3nex22JobDataStoreFileServer7Handle5EPKhj
//! 0x004EF3AC _ZThn104_N2nn3nex22JobDataStoreFileServer7Handle5EPKhj
bool JobDataStoreFileServer::Handle5(const u8* a1, u32 a2) {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Fail(0x80010004);
        return false;
    }
    if (Unk_IsError(unk_E8)) {
        if (unk_78 != 2) {
            return unk_7C->Vf5(a1, a2);
        }
    } else if (unk_EC.GetSize() + a2 > 0x2800) {
        unk_F8 = 1;
        sub_00160B24(&unk_80, 4);
    } else {
        unk_EC.Append(a1, a2);
    }
    return true;
}

}
}
