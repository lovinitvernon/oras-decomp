#include "DllBattle/EventHandlers.h"

// Functions the module has no copy of: the linker put their one instruction in place of every call and left
// them out (docs/decisions/0012). What shows the calls: the handlers copy the object to r0 first and use the
// copy for this one instruction, where the compiler alone would use the register it is in; where the result is
// kept, it is moved out of r0 after. The classes and all names are guesses.

// inlined: _ZNK15Unk_EventFactor8GetSubIdEv
u16 Unk_EventFactor::GetSubId() const {
    return m_subId;
}

// inlined: _ZN15Unk_EventFactor5Set0CEj
void Unk_EventFactor::Set0C(u32 value) {
    unk_C = value;
}

// inlined: _ZN8Unk_Flow5Get20Ev
void* Unk_Flow::Get20() {
    return unk_20;
}

// inlined: _ZNK17Unk_BattlePokemon5Get0CEv
u16 Unk_BattlePokemon::Get0C() const {
    return unk_C;
}

// inlined: _ZNK17Unk_BattlePokemon5Get12Ev
u16 Unk_BattlePokemon::Get12() const {
    return unk_12;
}

// inlined: _ZNK17Unk_BattlePokemon5Get14Ev
u16 Unk_BattlePokemon::Get14() const {
    return unk_14;
}

// inlined: _ZNK17Unk_BattlePokemon12GetMoveCountEv
u8 Unk_BattlePokemon::GetMoveCount() const {
    return unk_152;
}

// inlined: _ZNK17Unk_BattlePokemon6Get155Ev
u8 Unk_BattlePokemon::Get155() const {
    return unk_155;
}

// inlined: _ZNK17Unk_BattlePokemon4Get0Ev
void* Unk_BattlePokemon::Get0() const {
    return unk_0;
}

// inlined: _ZNK15Unk_EventFactor5Get3BEv
u8 Unk_EventFactor::Get3B() const {
    return unk_3B;
}
