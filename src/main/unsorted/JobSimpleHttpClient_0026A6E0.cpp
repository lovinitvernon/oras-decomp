#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 104 bytes.
// JobSimpleHttpClient is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Core;
class Unk_Error;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
void sub_0026A66C(void*, const Unk_Error&);
extern const char data_0059CFB8[];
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

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(u32);
};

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
    virtual void Handle2(u32 a1);
};

class JobSimpleHttpClient : public Unk_JobSimpleHttpClientBase, public Unk_JobSimpleHttpClientListener {
public:
    virtual void Handle2(u32 a1);

    void Fail(u32 code) {
        sub_0026A66C(this, Unk_Error(code).SetPlace(data_0059CFB8, 0x6F));
    }

    u32 unk_6C;
    u8 pad_70[0xc];
    Unk_Object* unk_7C;
};

//! 0x0026A6E0 _ZN2nn3nex19JobSimpleHttpClient7Handle2Ej
//! 0x004EEB74 _ZThn104_N2nn3nex19JobSimpleHttpClient7Handle2Ej
void JobSimpleHttpClient::Handle2(u32 a1) {
    if (sub_0017F058()->IsActive(unk_6C)) {
        unk_7C->Vf2(a1);
    } else {
        Fail(0x80010004);
    }
}

}
}
