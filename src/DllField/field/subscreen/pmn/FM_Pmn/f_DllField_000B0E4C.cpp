// file: src/DllField/field/subscreen/pmn/FM_Pmn/f_DllField_000B0E4C.cpp
#include "types.h"

// The destructor of field::subscreen::pmn::FM_Pmn. The names of the class, its bases and namespaces
// are the game's (RTTI); every other name, the virtual slots and the fields are guesses.

extern "C" u32 f_DllField_000713C0(void* a0);
extern "C" void f_DllField_000712E4(void* a0);

template <class T>
static void Unk_Delete(T*& p) {
    if (p != 0) {
        delete p;
    }
}

class Unk_PmnWork {
public:
    virtual ~Unk_PmnWork();
};

namespace field {
namespace subscreen {

class FM_Base {
public:
    virtual ~FM_Base() {}
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();

    u8 pad_4[0xbc];
    Unk_PmnWork* unk_c0;
    u8 pad_c4[0x18];
};

namespace pmn {

class PMN_UiListener {
public:
    virtual void Vf0();
};
class PMN_UiRequest {
public:
    virtual void Vf0();
};
class TvNaviListener {
public:
    virtual void Vf0();
};

class FM_Pmn : public FM_Base, public PMN_UiListener, public PMN_UiRequest, public TvNaviListener {
public:
    virtual ~FM_Pmn();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
};

//! DllField:0x000B0E4C _ZN5field9subscreen3pmn6FM_PmnD0Ev set=fpreg
FM_Pmn::~FM_Pmn() {
    Unk_Delete(unk_c0);
    f_DllField_000713C0(this);
    f_DllField_000712E4(this);
}

}  // namespace pmn
}  // namespace subscreen
}  // namespace field
