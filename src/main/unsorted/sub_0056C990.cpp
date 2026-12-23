#include "types.h"

// reads a value of an object under the object's lock. All names are guesses.

struct Unk_Lock {
    u32 unk_0;
};

extern "C" {
void sub_00160294(Unk_Lock*);
void sub_0016035C(Unk_Lock*);
u32 sub_0036131C(void*);
}

struct Unk_Object {
    u8 pad_0[0x58];
    Unk_Lock lock;
};

class Unk_Scope {
public:
    inline Unk_Scope(Unk_Lock* lock) : m_lock(lock) { sub_00160294(m_lock); }
    inline ~Unk_Scope() { sub_0016035C(m_lock); }

private:
    Unk_Lock* m_lock;
};

//! 0x0056C990 sub_0056C990
extern "C" u32 sub_0056C990(Unk_Object* object) {
    Unk_Scope scope(&object->lock);
    return sub_0036131C(object);
}
