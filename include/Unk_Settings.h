#ifndef UNK_SETTINGS_H
#define UNK_SETTINGS_H

#include "types.h"

// a block of settings whose constructor fills in the defaults: four groups of counts, then
// single values. every module has its own copy of the constructor; all names are guesses
struct Unk_Settings {
    u32 m_field00[4];
    u32 m_field10[4];
    u32 m_field20[3];
    u32 m_field2C[5];
    u8 m_field40;
    u32 m_field44;
    u32 m_field48;
    u8 m_field4C;
    u32 m_field50;
    u32 m_field54;
    u32 m_field58;
    u32 m_field5C;
    u32 m_field60;

    Unk_Settings();
};

#endif
