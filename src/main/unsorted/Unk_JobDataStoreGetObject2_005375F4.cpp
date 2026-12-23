#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 104 bytes.
// The class is one of the two versions of the template nn::nex::JobDataStoreGetObject. All names are
// guesses. `text` ends before the log call: the game uses its place on the stack again there.

extern "C" {
class Unk_Core;
class Unk_String;
Unk_Core* sub_0017F058();
u32 sub_00171FCC(u32, u32);
void sub_0017F3C8(Unk_String*);
void sub_0018627C(Unk_String*);
void sub_001765A8(const Unk_String*, char**);
u32 sub_00102980(const char*, char**, u32);
void sub_001732E4(char*);
void sub_0014EA9C(u32, const char*, u32, u32, const char*);
void sub_00160B24(void*, u32);
extern const char data_00597BE0[];
extern const char data_00597CE8[];
}

class Unk_Core {
public:
    bool IsActive(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

class Unk_String {
public:
    Unk_String() { sub_0017F3C8(this); }
    ~Unk_String() { sub_0018627C(this); }

    u32 unk_0;
    const char* unk_4;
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
    virtual bool Vf20(const char*, Unk_String*);
};

namespace nn {
namespace nex {

class Unk_JobDataStoreGetObject2Base {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_JobDataStoreGetObject2Listener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Handle4(Unk_Stream* a1);
};

class Unk_JobDataStoreGetObject2 : public Unk_JobDataStoreGetObject2Base, public Unk_JobDataStoreGetObject2Listener {
public:
    virtual void Handle4(Unk_Stream* a1);

    u32 unk_6C;
    u8 pad_70[0x28];
    u32 unk_98;
    u8 pad_9C[0xb4];
    u32 unk_150;
    u8 pad_154[0x4d];
    u8 unk_1A1;
};

//! 0x005375F4 _ZN2nn3nex26Unk_JobDataStoreGetObject27Handle4EP10Unk_Stream
//! 0x004EF1CC _ZThn104_N2nn3nex26Unk_JobDataStoreGetObject27Handle4EP10Unk_Stream
void Unk_JobDataStoreGetObject2::Handle4(Unk_Stream* a1) {
    if (sub_0017F058()->IsActive(unk_6C)) {
        Unk_String value;
        if (a1->Vf20(data_00597BE0, &value)) {
            u32 size;
            {
                char* end = 0;
                char* text = 0;
                sub_001765A8(&value, &text);
                size = sub_00102980(text, &end, 10);
                sub_001732E4(text);
            }
            if (size != 0 && unk_150 != size) {
                sub_0014EA9C(4, data_00597CE8, size, unk_150, value.unk_4);
                unk_1A1 = 1;
                sub_00160B24(&unk_98, 4);
            }
        }
    }
}

}
}
