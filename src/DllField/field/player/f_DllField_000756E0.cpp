// file: src/DllField/field/player/f_DllField_000756E0.cpp
#include "types.h"
// Type, field and helper names are guesses unless the game's own class names say them.
typedef unsigned long long u64;

//! DllField:0x000756E0 f_DllField_000756E0
struct Unk_Map { u8 pad_0[0xE54]; s8 m_at; u8 pad_E55[0x173]; u8 m_busy; };
struct Unk_Field { u8 pad_0[0x100]; Unk_Map* m_map; };
struct Unk_Move { u8 pad_0[0x24]; u8 m_kind; u8 pad_25[0xF]; Unk_Field* m_field; };
extern "C" u32 f_DllField_000756E0(const Unk_Move* me) {
    u8 kind = me->m_kind;
    if (kind == 1 || kind == 2 || kind == 3 || kind == 0xC || kind == 4 || kind == 0xD || kind == 0xE || kind == 0xF ||
        kind == 0x10 || kind == 0x11 || kind == 0x12 || kind == 0x13 || kind == 6) {
        return 1;
    }
    const Unk_Map* map = me->m_field->m_map;
    if (map->m_at == -1 || map->m_busy == 1) { return 0; }
    return 1;
}
