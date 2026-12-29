#include "types.h"
#include "DllBattle/PanelAnswer.h"

// Waits for the answer on the panel with the moves and keeps it (all names are guesses).

struct Unk_Select {
    u8 unk_0[0x20];
    Unk_AnswerPanel* first;
    Unk_MoveAnswer* moves;
    Unk_AnswerPanel* place;
    Unk_AnswerPanel* now;
    u8 how;
    u8 picks[3];
    u8 where[3];
    u8 step;
    u8 slot;
    u8 unk_39[0x6];
    u8 item;
    u8 unk_40;
};

struct Unk_Chosen {
    u8 unk_0[0x38];
    u32 state;
    u32 unk_3C;
    u8 slot;
    u8 kind;
    u8 unk_42;
    u8 places[8];
    u8 unk_4B;
    u8 unk_4C[0x10];
    Unk_Select select;
};
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00037670(Unk_Select*);
}

static void SetItem(Unk_Select* select, s8 item) {
    select->item = item;
}
static void SetPlace(Unk_Chosen* data, u8 place) {
    data->places[data->slot] = place;
}

//! DllBattle:0x000AC4C4 f_DllBattle_000AC4C4
extern "C" bool f_DllBattle_000AC4C4(Unk_Chosen* data) {
    switch (data->state) {
        case 0:
            if (data->select.step == 2) {
                data->state = 1;
            }
            break;
        case 1:
            if (data->select.moves == 0 || !data->select.moves->GetDone()) {
                break;
            }
            switch (f_DllBattle_00037670(&data->select)) {
                case 1:
                    data->kind = 10;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 2:
                    data->kind = 11;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 3:
                    data->kind = 12;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 4:
                    data->kind = 13;
                    data->places[data->slot] = data->select.moves->GetItem();
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 12:
                    data->kind = 7;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 13:
                    data->kind = 8;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 14:
                    data->kind = 9;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 5:
                    data->kind = 0x12;
                    SetPlace(data, data->select.moves->GetItem());
                    data->select.item = 0;
                    break;
                case 0:
                case 6:
                    data->kind = 2;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, 0);
                    break;
                case 7:
                    data->kind = 10;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 8:
                    data->kind = 11;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 9:
                    data->kind = 12;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                case 10:
                    data->kind = 13;
                    data->unk_4B = 1;
                    data->places[data->slot] = 0;
                    SetItem(&data->select, data->select.moves->GetItem());
                    break;
                default:
                    f_DllBattle_000003A8(0, 0, 0);
                    break;
            }
            return true;
    }
    return false;
}
