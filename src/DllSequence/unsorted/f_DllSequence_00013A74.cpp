// file: src/main/unsorted/f_DllSequence_00013A74__DllSequence_0x00013A74.cpp
#include "types.h"

// The struct, field and helper names in this file are guesses; offsets, types and calls are the game's.
//! DllSequence:0x00013A74 f_DllSequence_00013A74 set=fpreg
extern "C" u32 f_DllSequence_00000C00();
extern "C" void f_DllSequence_000002C0(void* list, void* at, void* node);

struct Answerer;
struct Question {
    Answerer* object;
    bool (Answerer::*ask)();
};
struct System {
    u8 pad_0[0x96];
    bool m_flag96;
    u8 pad_97[0x1F0 - 0x97];
    Question questions[10];
    u8 pad_268[0x2D1 - 0x268];
    bool m_flag2D1;
    u8 pad_2D2[0x2F4 - 0x2D2];
    bool m_flag2F4;
};
struct Row {
    u32 kind;
    u32 first;
    u32 last;
    const void* data;
    u32 condition;
};
struct Player;
struct Node {
    void* next;
    void* previous;
};
class Command {
public:
    virtual ~Command();
    virtual void Prepare(void* work);
    virtual void Start();
    Node m_node;
    System* m_system;
    void* m_entries;
    Player* m_player;
    const void* m_data;
    u32 m_first;
    u32 m_last;
    u32 m_condition;
    void Fill(Player* player, const Row* row);
};
class Factory {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Command* Create(u32 kind);
};
struct Player {
    void* vtable;
    u8 pad_4[8];
    System* m_system;
    u8 pad_10[8];
    Factory* m_factory;
    u8 m_list[4];
    u8 m_end[4];
    u8 pad_24[8];
    u8 m_entries[4];
};

static bool Ask(const Question& question) {
    Answerer* object = question.object;
    if (object == 0) {
        return false;
    }
    return (object->*question.ask)();
}
static bool Allows(Player* self, u32 condition) {
    switch (condition) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        if (!Ask(self->m_system->questions[condition - 1])) {
            return false;
        }
        break;
    case 11:
        if (self->m_system->m_flag2D1 != false) {
            return false;
        }
        break;
    case 12:
        if (self->m_system->m_flag2D1 == false) {
            return false;
        }
        break;
    case 13:
        if (self->m_system->m_flag2F4 == false) {
            return false;
        }
        break;
    case 14:
        if (self->m_system->m_flag2F4 == true) {
            return false;
        }
        break;
    case 15:
        if (f_DllSequence_00000C00() != 27) {
            return false;
        }
        break;
    case 16:
        if (f_DllSequence_00000C00() != 26) {
            return false;
        }
        break;
    case 17:
        if (self->m_system->m_flag96 == false) {
            return false;
        }
        break;
    case 18:
        if (self->m_system->m_flag96 == true) {
            return false;
        }
        break;
    case 0:
    default:
        break;
    }
    return true;
}

inline void Command::Fill(Player* player, const Row* row) {
    m_system = player->m_system;
    m_entries = player->m_entries;
    m_data = row->data;
    m_first = row->first;
    m_last = row->last;
    m_player = player;
    m_condition = row->condition;
}
extern "C" void f_DllSequence_00013A74(Player* self, void* work, const Row* row) {
    Command* command = self->m_factory->Create(row->kind);
    if (command == 0) {
        return;
    }
    command->Fill(self, row);
    if (Allows(self, row->condition)) {
        command->Prepare(work);
        command->Start();
        void* list = self->m_list;
        void* at = self->m_end;
        f_DllSequence_000002C0(list, at, &command->m_node);
        return;
    }
    delete command;
}
