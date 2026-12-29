// file: src/main/unsorted/sub_003EB8C0__0x003EB8C0.cpp
#include "types.h"

// Handles an answer that came for a field action. All names are guesses.
struct Unk_AnswerData { u8 m_kind; u8 m_side; u16 m_target; u16 m_code; };
struct Unk_Answer { u32 unk_0; Unk_AnswerData* m_data; void* m_extra; u16 m_count; };
struct Unk_Player { u8 pad_0[0x174]; void* m_motion; u8 pad_178[0xC]; void* m_effect; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_Player* m_player; u8 pad_20[0x28]; Unk_Player* m_field; };
struct Unk_Order { u16 m_target; u16 m_side; Unk_Player* m_field; };
extern "C" {
void sub_003D40EC(const Unk_Order* order, u32 kind);
bool sub_003DC7F0(Unk_Player* player, u32 kind);
void sub_00402CA0(void* effect, Unk_Game* game);
void sub_0019C348(Unk_Game* game, u32 a1);
void sub_003D7FD8(void* target, Unk_Game* game, u32 a2);
void sub_00139DA4(void* memory);
}
//! 0x003EB8C0 sub_003EB8C0
extern "C" void sub_003EB8C0(Unk_Answer* answer, Unk_Game* game) {
    Unk_AnswerData* data = answer->m_data;
    if (data->m_kind == 3) {
        Unk_Order order;
        order.m_target = data->m_target;
        order.m_side = data->m_side;
        order.m_field = game->m_field;
        u16 code = data->m_code;
        if (code == 0x39) {
            sub_003D40EC(&order, 1);
        } else if (code == 0xF) {
            sub_003D40EC(&order, 0);
        } else if (code == 0x5B) {
            sub_003D40EC(&order, 8);
        } else if (code == 0x64) {
            sub_003D40EC(&order, 7);
        } else if (code == 0xE6) {
            sub_003D40EC(&order, 9);
        } else if (code == 0xF9) {
            sub_003D40EC(&order, 4);
        } else if (code == 0x94) {
            sub_003D40EC(&order, 6);
        } else if (code == 0x7F) {
            sub_003D40EC(&order, 2);
        } else if (code == 0x13) {
            if (sub_003DC7F0(game->m_player, 2)) {
                sub_003D40EC(&order, 5);
            } else {
                sub_00402CA0(game->m_player->m_effect, game);
                sub_0019C348(game, 0);
            }
        } else if (code == 0x46) {
            sub_003D40EC(&order, 3);
        } else if (code == 0x123) {
            sub_003D40EC(&order, 0xA);
        } else if (code == 0x122) {
            sub_003D40EC(&order, 0xB);
        }
    } else if (data->m_kind == 0) {
        if (answer->m_count == 1) {
            sub_003D7FD8(game->m_field->m_motion, game, 0);
        }
    }
    if (answer->m_extra != 0) {
        sub_00139DA4(answer->m_extra);
        answer->m_extra = 0;
    }
    if (answer->m_data != 0) {
        sub_00139DA4(answer->m_data);
        answer->m_data = 0;
    }
}
