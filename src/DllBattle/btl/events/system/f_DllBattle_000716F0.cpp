// file: src/DllBattle/btl/events/system/f_DllBattle_000716F0.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

struct Unk_EventNode {
    u32 unk_0;
    Unk_EventNode* next;
    u8 unk_8[0x10];
    u16 mark;
};

struct Unk_EventHub {
    u8 unk_0[0x60];
    Unk_EventNode* first;
    u32 unk_64;
    u32 depth;
};


static void Enter(Unk_EventHub* hub) {
    hub->depth++;
}

static void Send(Unk_EventHub* hub, Unk_Flow* flow, u32 event, u32 kind, u32 all) {
    Enter(hub);
    f_DllBattle_0006ABDC(flow, event, kind, all);
}

//! DllBattle:0x000716F0 f_DllBattle_000716F0
extern "C" void f_DllBattle_000716F0(Unk_Flow* flow, u32 event) {
    Unk_EventHub* hub = reinterpret_cast<Unk_EventHub*>(&data_DllBattle_001092B0);
    Send(hub, flow, event, 7, 1);
    hub->depth--;
    if (hub->depth == 0) {
        for (Unk_EventNode* node = hub->first; node != 0; node = node->next) {
            node->mark = 0;
        }
    }
}
