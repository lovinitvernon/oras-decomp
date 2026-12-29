#include "types.h"

// One message to the program of every player (all names are guesses).

extern "C" {
void f_DllBattle_000003A8(const void*, u32, u32);
void f_DllBattle_000003B8(const void*, u32, u32);
void f_DllBattle_000753CC();
void f_DllBattle_00000430(void* to, const void* from, u32 size);
extern u8 data_DllBattle_001092B0;
struct Unk_Message {
    u16 kind;
    u16 size;
    u8 data[0x1774];
};
struct Unk_Port {
    u32 state[2];
    Unk_Message message;
    u8 kind;
    u8 unk_1781;
    u8 busy;
    u8 low : 4;
    u8 high : 4;
};
struct Unk_Seat;
struct Unk_Seat {
    Unk_Port* port;
    u8 unk_4[7];
    u8 side;
    bool Used() const {
        return side != 0xFF;
    }
};
struct Unk_Hub {
    u8 unk_0[0x1C];
    Unk_Seat seats[4];
    Unk_Seat* Seat(u32 i) {
        return seats[i].side != 0xFF ? &seats[i] : 0;
    }
};
}

static void Fill(Unk_Message* message, u16 kind, const void* data, u32 size) {
    if (size >= sizeof(message->data)) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    message->kind = kind;
    message->size = size;
    f_DllBattle_00000430(message->data, data, size);
}

static void Send(Unk_Port* port, u8 kind, const void* data, u32 size) {
    if (port->busy != 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    port->busy = 1;
    port->kind = kind;
    Fill(&port->message, kind, data, size);
    port->state[0] = 0;
    port->state[1] = 0;
    port->low = 0;
}

//! DllBattle:0x000752C8 f_DllBattle_000752C8 set=fpreg
extern "C" void f_DllBattle_000752C8(Unk_Hub* hub, u8 kind, const void* data, u32 size) {
    if (data_DllBattle_001092B0 != 0) {
        f_DllBattle_000753CC();
    }
    for (u32 i = 0; i < 4; i++) {
        Unk_Seat* seat = &hub->seats[i];
        if (seat->side != 0xFF) {
            Send(seat->port, kind, data, size);
        }
    }
}
