#include "types.h"

// Sets the word at 0x94 while it holds the lock. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

// nn::nex::ScopedCS by the type information; named after its table's address as in the other files.
class Unk_main_vtable_005DAC48 {
public:
    Unk_main_vtable_005DAC48(void* criticalSection);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }

    void sub_0017363C();

private:
    void* m_criticalSection;
    u8 unk_8;
};

struct Unk_00161BB0 {
    u8 pad_0[0x94];
    u32 m_94;
};

u8* sub_00163F24();

//! 0x00161BB0 sub_00161BB0 set=fpreg
void sub_00161BB0(Unk_00161BB0* object, u32 value) {
    Unk_main_vtable_005DAC48 lock(sub_00163F24() + 0x58);
    object->m_94 = value;
}
