// file: src/main/unsorted/_ZN7Unk_Job12sub_00297734Ev__0x00297734.cpp
#include "types.h"

// A step of a NEX job. Buffer is the game's name; every other name and the
// fields are guesses.

namespace nn {
namespace nex {

extern "C" u32 sub_00173244();

class t_001792E0 {
public:
    t_001792E0();
    virtual ~t_001792E0();

    u32 unk_4;
    u32 unk_8;
};

class Buffer : public t_001792E0 {
public:
    Buffer() { sub_00173214(sub_00173244(), 0); }
    virtual ~Buffer();
    void sub_00173214(u32 size, u32 flag);

    u32 unk_C[5];
};

}
}

struct Unk_Error {
    u32 unk_0[2];
    f32 unk_8;
};
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);
extern "C" void sub_00163EB4(Unk_Error*, const Unk_Error*);
extern "C" void sub_0029F5F8(void*);
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
class Unk_Call;
extern "C" Unk_Call* sub_00171FCC(u32, u32);

class Unk_Core {
public:
    Unk_Call* GetCall(u32 id) { return sub_00171FCC(unk_10, id); }

    u8 pad_0[0x10];
    u32 unk_10;
};

extern "C" void sub_00178584(Unk_Call*, u32, Unk_Error, u32);

class Unk_Call {
public:
    void Complete(u32 result, Unk_Error error) { sub_00178584(this, result, error, 1); }
};

extern "C" void sub_0018B904(void*, void*);
extern "C" u32 sub_0025F6D8(void*, void*, nn::nex::Buffer*);
extern "C" u8 data_006124EF;

struct Unk_Stream {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Link {
    u8 pad_0[0x20];
    Unk_Stream* unk_20;
};

class Unk_Job {
public:
    void sub_00297734();
    void Finish(u32 result, Unk_Error error) {
        sub_0029F5F8(this);
        Unk_Call* call = sub_0017F058()->GetCall(unk_68);
        if (call != 0) {
            call->Complete(result, error);
        }
    }

    u8 pad_0[0x68];
    u32 unk_68;
    Unk_Link* unk_6C;
    u8 pad_70[0x18];
    u8 unk_88;
    u8 pad_89[0x27];
    Unk_Error unk_B0;
    u8 pad_BC[0x1C];
    u32 unk_D8;
    u8 pad_DC[0x34];
    u8 unk_110;
    u8 pad_111[0x67];
    u32 unk_178;
    u8 pad_17C[0x1C];
    Unk_Error* unk_198;
};

//! 0x00297734 _ZN7Unk_Job12sub_00297734Ev set=fpreg
void Unk_Job::sub_00297734() {
    u8 state = unk_88;
    if (state == 2 || data_006124EF) {
        sub_0018B904(unk_6C->unk_20->unk_14, &unk_D8);
        nn::nex::Buffer buffer;
        Unk_Error done;
        u32 doneCode;
        if (sub_0025F6D8(unk_6C->unk_20->unk_14, &unk_178, &buffer)) {
            Finish(unk_110, *sub_00173464(&done, doneCode = 0x10001));
        } else {
            Unk_Error failed;
            u32 failedCode;
            failedCode = 0x80030065;
            sub_00163EB4(unk_198, sub_00173464(&failed, failedCode));
            Finish(2, *sub_00173464(&failed, failedCode = 0x8003006A));
        }
        return;
    }
    Finish(state, unk_B0);
}
