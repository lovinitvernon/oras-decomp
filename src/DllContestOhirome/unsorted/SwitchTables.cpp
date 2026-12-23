#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_Session {
    u8 pad_0[0x106];
    u8 unk_106;
};

struct Unk_SessionStep {
    u8 pad_0[0x10];
    u32 unk_10;
    u8 unk_14;
};

extern "C" {
void* f_DllContestOhirome_000002C8();
Unk_Session* f_DllContestOhirome_000002D0(void*);
void* f_DllContestOhirome_000002D8();
bool f_DllContestOhirome_000002E0(void*);
bool f_DllContestOhirome_000002E8(void*);
void f_DllContestOhirome_000002F0(void*);
void f_DllContestOhirome_000002F8(Unk_Session*);
void f_DllContestOhirome_00000300(Unk_Session*, u32);
bool f_DllContestOhirome_00000308(Unk_Session*, u32);
void f_DllContestOhirome_00000310(void*);
void f_DllContestOhirome_00000318(void*);
}

//! DllContestOhirome:0x00001750 f_DllContestOhirome_00001750 set=fpreg
extern "C" bool f_DllContestOhirome_00001750(Unk_SessionStep* step, u32 mode) {
    Unk_Session* session = f_DllContestOhirome_000002D0(f_DllContestOhirome_000002C8());
    if (step->unk_10 <= 2 && session == 0) {
        step->unk_14 = 0;
        return true;
    }
    if (f_DllContestOhirome_000002E0(f_DllContestOhirome_000002D8()) || f_DllContestOhirome_000002E8(f_DllContestOhirome_000002D8())) {
        f_DllContestOhirome_000002F0(f_DllContestOhirome_000002D8());
        if (step->unk_10 != 2 && session->unk_106 == 0) {
            f_DllContestOhirome_000002F8(session);
            step->unk_10 = 2;
        }
    }
    bool done = false;
    switch (step->unk_10) {
    case 0:
        f_DllContestOhirome_00000300(session, mode);
        ++step->unk_10;
        break;
    case 1:
        if (f_DllContestOhirome_00000308(session, mode)) {
            step->unk_10 = 3;
        }
        break;
    case 2:
        if (session->unk_106 != 0) {
            f_DllContestOhirome_00000310(f_DllContestOhirome_000002C8());
            f_DllContestOhirome_00000318(f_DllContestOhirome_000002C8());
            step->unk_10 = 4;
        }
        break;
    case 3:
        step->unk_10 = 0;
        step->unk_14 = 1;
        done = true;
        break;
    case 4:
        step->unk_10 = 0;
        step->unk_14 = 0;
        done = true;
        break;
    }
    return done;
}
