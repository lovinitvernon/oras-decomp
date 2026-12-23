#include "types.h"

// Ends a job with its request's error, or with one of its own when the request is gone. All names and
// fields are guesses.

extern "C" const char data_0059CFB8[];
class Unk_Core;
extern "C" Unk_Core* sub_0017F058();
extern "C" u32 sub_00171FCC(u32, u32);
class Unk_Error;
extern "C" void sub_0027B69C(void*, const Unk_Error&);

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

class Unk_Request {
public:
    Unk_Error GetError() const { return unk_38; }

    u8 pad_0[0x38];
    Unk_Error unk_38;
};

class Unk_Job {
public:
    void sub_0027B618();

    u8 pad_0[0x68];
    u32 unk_68;
    u8 pad_6C[4];
    Unk_Request* unk_70;
};

//! 0x0027B618 _ZN7Unk_Job12sub_0027B618Ev
void Unk_Job::sub_0027B618() {
    if (!sub_0017F058()->IsActive(unk_68)) {
        sub_0027B69C(this, Unk_Error(0x80010004).SetPlace(data_0059CFB8, 0x6F));
        return;
    }
    Unk_Error error = unk_70->GetError();
    sub_0027B69C(this, error);
}
