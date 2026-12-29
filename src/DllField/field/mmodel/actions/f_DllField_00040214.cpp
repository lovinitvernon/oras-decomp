#include "types.h"

// The classes, the table and their names are guesses: only the addresses are the game's.

class Unk_DllField_00040214_Obj {
public:
    virtual ~Unk_DllField_00040214_Obj();
};

extern Unk_DllField_00040214_Obj* data_DllField_00000310[0x104];

// deletes every object in the table and clears its entry
//! DllField:0x00040214 f_DllField_00040214
void f_DllField_00040214() {
    for (u32 i = 0; i < 0x104; i++) {
        if (data_DllField_00000310[i] != 0) {
            delete data_DllField_00000310[i];
            data_DllField_00000310[i] = 0;
        }
    }
}
