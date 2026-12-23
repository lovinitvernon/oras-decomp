#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, 0x004EF534, is not
// matched yet: the error lies at another place on the stack there.
// JobDataStoreFileServer is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Core;
class Unk_Error;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
Unk_Error* sub_00173464(Unk_Error*, const u32&);
void sub_0027BC00(void*, Unk_Error*);
extern const char data_00597B2C[];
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

class Unk_Stream {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual u32 Vf20(const char*, void*);
};

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4(Unk_Stream*, u32);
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
    virtual void Handle4(Unk_Stream* a1, u32 a2);
};

class JobDataStoreFileServer : public Unk_JobDataStoreFileServerBase, public Unk_JobDataStoreFileServerListener {
public:
    virtual void Handle4(Unk_Stream* a1, u32 a2);

    void Fail(u32 code) {
        Unk_Error error;
        u32 result = code;
        sub_0027BC00(this, sub_00173464(&error, result));
    }

    u32 unk_6C;
    u8 pad_70[0xc];
    Unk_Object* unk_7C;
    u8 pad_80[0x68];
    s32 unk_E8;
    u8 pad_EC[0x10];
    u32 unk_FC;
};

//! 0x0027C1B8 _ZN2nn3nex22JobDataStoreFileServer7Handle4EP10Unk_Streamj
void JobDataStoreFileServer::Handle4(Unk_Stream* a1, u32 a2) {
    if (sub_0017F058()->IsActive(unk_6C)) {
        unk_E8 = a2;
        if (a2 == 0x133) {
            a1->Vf20(data_00597B2C, &unk_FC);
        }
        if (Unk_IsError(unk_E8)) {
            unk_7C->Vf4(a1, a2);
        }
    } else {
        Fail(0x80010004);
    }
}

}
}
