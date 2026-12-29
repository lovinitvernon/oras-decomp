// file: src/DllBattle/btl/BtlvModel/f_DllBattle_00063028.cpp
#include "types.h"

// BtlvModel slot 50: hands its work straight on to the function that follows
// it (the linker dropped the branch). The type and name are guesses.
struct Unk_Model50;

extern "C" {
void f_DllBattle_0006302C(Unk_Model50* model);

//! DllBattle:0x00063028 f_DllBattle_00063028
void f_DllBattle_00063028(Unk_Model50* model) {
    f_DllBattle_0006302C(model);
}
}
