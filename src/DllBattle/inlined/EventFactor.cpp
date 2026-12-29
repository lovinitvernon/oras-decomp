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

// inlined: _ZNK13BattlePokemon10GetSpeciesEv
u16 BattlePokemon::GetSpecies() const {
    return species;
}

// inlined: _ZNK13BattlePokemon7GetItemEv
u16 BattlePokemon::GetItem() const {
    return item;
}

// inlined: _ZNK13BattlePokemon11GetUsedItemEv
u16 BattlePokemon::GetUsedItem() const {
    return usedItem;
}

// inlined: _ZNK13BattlePokemon12GetMoveCountEv
u8 BattlePokemon::GetMoveCount() const {
    return moveCount;
}

// inlined: _ZNK13BattlePokemon16GetCriticalStageEv
u8 BattlePokemon::GetCriticalStage() const {
    return criticalStage;
}

// inlined: _ZNK13BattlePokemon15GetSavedPokemonEv
void* BattlePokemon::GetSavedPokemon() const {
    return savedPokemon;
}

// inlined: _ZNK15Unk_EventFactor5Get3BEv
u8 Unk_EventFactor::Get3B() const {
    return unk_3B;
}
