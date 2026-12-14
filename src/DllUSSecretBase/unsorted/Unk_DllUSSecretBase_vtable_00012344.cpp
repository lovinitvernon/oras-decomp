#include "types.h"

// The class, its fields and their names are guesses. Its other virtual functions are not
// written yet; the module has 40 classes whose destructors have this same shape.
struct Unk_DllUSSecretBase_vtable_00012344 {
    virtual ~Unk_DllUSSecretBase_vtable_00012344();

    u32 unk_4;
    u32 m_8;
    u8 unk_c[0x38];
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;

    void Clear() {
        m_8 = 0;
        m_4c = 0;
        m_44 = 0;
        m_48 = 0;
        m_50 = 0;
    }
};

// clears what the object refers to. the module holds 40 copies of each destructor (one per
// file that uses the class), all listed here
//! DllUSSecretBase:0x0000166C Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00002F7C Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000030BC Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003420 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000037C4 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003814 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003864 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000038B4 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003904 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000039E8 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003AA8 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003AF8 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003B48 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003BC8 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003C80 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00003E94 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x0000407C Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000040CC Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00004470 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00004554 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000045A4 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00004740 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00004790 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005568 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005614 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005664 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005740 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005870 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005A4C Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005B08 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005D3C Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00005FF8 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x0000610C Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00006184 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000061D4 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00006590 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00006794 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x000069F8 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00006B80 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00009080 Unk_DllUSSecretBase_vtable_00012344D1Ev
//! DllUSSecretBase:0x00001644 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00002F54 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003094 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000033F8 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000379C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000037EC Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000383C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000388C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000038DC Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000039C0 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003A80 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003AD0 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003B20 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003BA0 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003C58 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00003E6C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00004054 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000040A4 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00004448 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000452C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000457C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00004718 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00004768 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005540 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000055EC Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000563C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005718 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005848 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005A24 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005AE0 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005D14 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00005FD0 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000060E4 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000615C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000061AC Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00006568 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x0000676C Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x000069D0 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00006B58 Unk_DllUSSecretBase_vtable_00012344D0Ev
//! DllUSSecretBase:0x00006CF4 Unk_DllUSSecretBase_vtable_00012344D0Ev
Unk_DllUSSecretBase_vtable_00012344::~Unk_DllUSSecretBase_vtable_00012344() {
    Clear();
}
