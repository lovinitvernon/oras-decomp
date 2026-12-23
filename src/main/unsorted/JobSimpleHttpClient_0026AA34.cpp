#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, 0x004EED34, is not
// matched yet: `this` and the status code swap registers there.
// JobSimpleHttpClient is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Core;
class Unk_Error;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
void sub_0026A66C(void*, const Unk_Error&);
extern const char data_0059CFB8[];
extern const char data_0059E288[];
}

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

class Unk_Error {
public:
    Unk_Error(u32 code) : unk_0(code) {}
    Unk_Error& SetPlace(const char* file, u32 line) {
        unk_4 = file;
        unk_8 = line;
        return *this;
    }

    u32 unk_0;
    const char* unk_4;
    u32 unk_8;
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

static bool Unk_IsRedirect(u32 code) {
    return code == 0x12D || code == 0x12E || code == 0x133;
}

namespace nn {
namespace nex {

class Unk_JobSimpleHttpClientBase {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_JobSimpleHttpClientListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Handle4(Unk_Stream* a1, u32 a2);
};

class JobSimpleHttpClient : public Unk_JobSimpleHttpClientBase, public Unk_JobSimpleHttpClientListener {
public:
    virtual void Handle4(Unk_Stream* a1, u32 a2);

    void Fail(u32 code) {
        Unk_Error error(code);
        sub_0026A66C(this, error.SetPlace(data_0059CFB8, 0x6F));
    }

    u32 unk_6C;
    u8 pad_70[0xc];
    Unk_Object* unk_7C;
    u8 pad_80[0x68];
    u32 unk_E8;
    u32 unk_EC;
};

//! 0x0026AA34 _ZN2nn3nex19JobSimpleHttpClient7Handle4EP10Unk_Streamj
void JobSimpleHttpClient::Handle4(Unk_Stream* a1, u32 a2) {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Fail(0x80010004);
        return;
    }
    unk_E8 = a2;
    if (Unk_IsRedirect(a2)) {
        a1->Vf20(data_0059E288, &unk_EC);
    } else {
        unk_7C->Vf4(a1, a2);
    }
}

}
}
