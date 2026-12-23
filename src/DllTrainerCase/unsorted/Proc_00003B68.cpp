#include "types.h"

// A virtual destructor of a class with a second base. The compiler writes it again for that base: the copy
// first moves `this` back by 32 bytes.
// Not matched yet, from the same source: 0x00000C38, 0x00000BF8
// (the game keeps `this` in another register there).
// Class names are the game's, except the Unk_ ones; the fields, sizes and method names are guesses.

extern "C" {
void f_DllTrainerCase_00000208(void*);
}

namespace gfl {
namespace proc {

class BaseProcess {
public:
    virtual ~BaseProcess() {
        if (unk_14 != 0) {
            f_DllTrainerCase_00000208(unk_14);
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
namespace trainercase {

class Proc : public gamesystem::GameProc, public util::Heap {
public:
    virtual ~Proc();
};

//! DllTrainerCase:0x00003B68 _ZThn32_N3app11trainercase4ProcD1Ev
//! DllTrainerCase:0x00003B2C _ZThn32_N3app11trainercase4ProcD0Ev
Proc::~Proc() {
}

}
}
