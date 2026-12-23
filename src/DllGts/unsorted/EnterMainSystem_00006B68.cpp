#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 12 bytes.
// EnterMainSystem is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Result;
void f_DllGts_0000052C(u32, const char*, const char*, u32, u32);
u32 f_DllGts_0000065C(Unk_Result*);
unsigned long long f_DllGts_0000060C(u32);
u32 f_DllGts_00000664(Unk_Result*);
void f_DllGts_0000050C(u32, unsigned long long);
void* f_DllGts_000004D4();
void f_DllGts_0000066C(void*, Unk_Result*);
extern const char data_DllGts_0001EC04[];
}

typedef unsigned long long u64;

class Unk_Result {
public:
    u32 unk_0[3];
};

class Unk_ResultList {
public:
    u32 GetCount() const { return unk_4 - unk_0; }
    const Unk_Result& At(u32 index) const {
        if (index >= GetCount()) {
            f_DllGts_0000052C(9, data_DllGts_0001EC04, data_DllGts_0001EC04, index, GetCount());
        }
        return unk_0[index];
    }

    Unk_Result* unk_0;
    Unk_Result* unk_4;
};

class Unk_Game {
public:
    u8 pad_0[0x20];
    u32 unk_20;
};

namespace netapp {
namespace gts {

class Unk_EnterMainSystemBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
};

class Unk_EnterMainSystemListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Handle6(const Unk_ResultList* a1);
};

class EnterMainSystem : public Unk_EnterMainSystemBase, public Unk_EnterMainSystemListener {
public:
    virtual void Handle6(const Unk_ResultList* a1);

    Unk_Game* unk_10;
    u8 pad_14[0xcc];
    u8 unk_E0;
    u8 pad_E1[0x45f];
    u64 unk_540;
};

//! DllGts:0x00006B68 _ZN6netapp3gts15EnterMainSystem7Handle6EPK14Unk_ResultList
//! DllGts:0x0001C044 _ZThn12_N6netapp3gts15EnterMainSystem7Handle6EPK14Unk_ResultList
void EnterMainSystem::Handle6(const Unk_ResultList* a1) {
    Unk_Result result = a1->At(0);
    if (f_DllGts_0000065C(&result)) {
        unk_540 = f_DllGts_0000060C(unk_10->unk_20);
        unk_E0 = 1;
        return;
    }
    switch (f_DllGts_00000664(&result)) {
    case 0xEF13:
    case 0xEF14:
    case 0xEF17:
        f_DllGts_0000050C(unk_10->unk_20, 0);
        break;
    }
    f_DllGts_0000066C(f_DllGts_000004D4(), &result);
}

}
}
