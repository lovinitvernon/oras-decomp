#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 32 bytes.
// Not matched yet, from the same source: 0x0000382C, 0x000037EC
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllConfig_000005A8(void*);
}

namespace gfl {
namespace proc {

class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllConfig_000005A8(unk_14);
            unk_14 = 0;
        }
    }
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();

    u8 pad_4[0x10];
    void* unk_14;
};

}
}

namespace gamesystem {

class GameProc : public gfl::proc::BaseProcess {
public:
    virtual ~GameProc() {}

    u8 pad_18[8];
};

}

namespace app {
namespace util {

class Heap {
public:
    virtual ~Heap();
};

}
}

namespace app {
namespace config {

class Process : public gamesystem::GameProc, public util::Heap {
public:
    virtual ~Process();
};

//! DllConfig:0x000039E8 _ZThn32_N3app6config7ProcessD1Ev
//! DllConfig:0x000039AC _ZThn32_N3app6config7ProcessD0Ev
Process::~Process() {
}

}
}
