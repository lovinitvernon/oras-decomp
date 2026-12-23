#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, 0x004EEBEC, is not
// matched yet: the two parameters swap registers there.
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
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual bool Vf5(u32, u32);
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
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual bool Handle5(u32 a1, u32 a2);
};

class JobSimpleHttpClient : public Unk_JobSimpleHttpClientBase, public Unk_JobSimpleHttpClientListener {
public:
    virtual bool Handle5(u32 a1, u32 a2);

    void Fail(u32 code) {
        sub_0026A66C(this, Unk_Error(code).SetPlace(data_0059CFB8, 0x6F));
    }

    u32 unk_6C;
    u8 pad_70[0xc];
    Unk_Object* unk_7C;
    u8 pad_80[0x68];
    u32 unk_E8;
};

//! 0x0026A758 _ZN2nn3nex19JobSimpleHttpClient7Handle5Ejj
bool JobSimpleHttpClient::Handle5(u32 a1, u32 a2) {
    if (!sub_0017F058()->IsActive(unk_6C)) {
        Fail(0x80010004);
        return false;
    }
    if (unk_E8 == 0x12D || unk_E8 == 0x12E || unk_E8 == 0x133) {
        return true;
    }
    return unk_7C->Vf5(a1, a2);
}

}
}
