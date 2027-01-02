#include "types.h"

// The Battle Institute work's network getter: the executable has no copy of it;
// the linker put its one instruction in place of every call (docs/decisions/0012).
// What shows the call: 0x001E6150 (EventBattleInstWaitCommYesNo::Update) and
// 0x001E6460 load the network pointer at +0xB80 into r0 and only then move it
// to a saved register. The class and all names are guesses; only the offset is
// the game's.

struct Unk_Network;

struct Unk_InstWork {
    u8 unk_0[0xB80];
    Unk_Network* network;
    Unk_Network* GetNetwork() const;
};

// inlined: _ZNK12Unk_InstWork10GetNetworkEv
Unk_Network* Unk_InstWork::GetNetwork() const {
    return network;
}
