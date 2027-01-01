// file: src/main/unsorted/sub_003D4AC0__0x003D4AC0.cpp
#include "types.h"

// Pieces of the field, the hall of fame and the main program. All names are guesses.
class Unk_Heap;

//! 0x003D4AC0 sub_003D4AC0 set=fpreg
class t_0014EA9C {
public:
    ~t_0014EA9C();
    u32 unk_0[3];
};
struct Unk_PlayerPlace {
    u8 unk_0[6];
    u8 kind;
    u8 unk_7;
    u32 unk_8[12];
};
struct Unk_PlayTime {
    u32 unk_0;
};
struct Unk_SaveA {
    void SetRunning(u8 on);  // the linker wrote its one store over the call; the game has no copy left
    u8 unk_0[0x152];
    u8 running;
};
struct Unk_SaveB {
    u8 unk_0[0xD];
    u8 returned;
};
struct Unk_Save {
    u8 unk_0[8];
    u8 config[0xEE8];
    Unk_SaveA situation;
    u8 unk_1043[0x1195D];
    Unk_SaveB play;
    u8 unk_129AE[0x50EE];
    u8 calendar[0x4E38];
    u8 records[4];
};
struct Unk_GameWork {
    Unk_Save* save;
    u8 unk_4[0x10];
    void* team;
    Unk_PlayTime* time;
    u8 unk_1C[0x94];
    Unk_PlayerPlace place;
};
struct Unk_StartFlow {
    u8 unk_0[0x70];
    u8 resumed;
};
extern "C" {
void sub_004040E4(Unk_PlayerPlace* place, u32 zone, u32 kind);
u32 sub_00403FB4(u32);
void sub_001399F0(t_0014EA9C* date);
void sub_0012B724(t_0014EA9C* date);
u32 sub_0013E928(t_0014EA9C* date);
u32 sub_0013E9F0(t_0014EA9C* date);
s32 sub_0016AC24(t_0014EA9C* date);
void sub_00462F5C(void*, u32, u32, u32, void*);
u32 sub_00463D68(void*, u32, u32);
void sub_00478B60(u32, u32, u32, u32);
void sub_00466CDC(void*);
void* sub_003B63DC(void*, u32);
u32 sub_004D3024(void*, u32);
void sub_003B3CF0(void*, u32);
u32 sub_004D37F0(void*, u32);
u32 sub_00153310(void*);
void sub_00463E00(void*, u32, u32);
void sub_003F12D8(Unk_GameWork*);
u8 sub_004D3620(void*);
u8 sub_004EAB20(Unk_SaveB*);
u16 sub_004EAB7C(Unk_PlayTime*);
u8 sub_004EAB84(Unk_PlayTime*);
u8 sub_004CEF34(Unk_PlayTime*);
}
static Unk_SaveA* Situation(Unk_Save* save) { return &save->situation; }
static Unk_SaveB* Play(Unk_Save* save) { return &save->play; }
static void Count(void* member) { sub_00478B60(11, sub_00153310(member), 0, 0); }
extern "C" void sub_003D4AC0(Unk_StartFlow* me, Unk_GameWork* game, u32 kind) {
    Unk_PlayerPlace place;
    if (!me->resumed) {
        sub_004040E4(&place, 0x13, kind);
    } else if (!sub_004EAB20(Play(game->save))) {
        sub_004040E4(&place, 0xE0, kind);
        place.kind = sub_00403FB4(3);
    } else {
        sub_004040E4(&place, 0xE2, kind);
        place.kind = sub_00403FB4(2);
    }
    game->place = place;
    Situation(game->save)->SetRunning(1);
    t_0014EA9C date;
    sub_001399F0(&date);
    sub_0012B724(&date);
    u32 day = sub_0013E928(&date);
    u32 month = sub_0013E9F0(&date);
    u32 year = sub_0016AC24(&date) - 2000;
    Unk_Save* save = game->save;
    sub_00462F5C(save->calendar, year, month, day, game->team);
    u8* records = game->save->records;
    sub_00478B60(0x233, (u16)sub_00463D68(records, 100, 1), 0, 0);
    sub_00466CDC(game->save->config);
    void* team = game->team;
    for (u32 i = 0; i < sub_004D3620(team); i++) {
        void* member = sub_003B63DC(team, i);
        if (sub_004D3024(member, 2) == 0) {
            sub_003B3CF0(member, 0x27);
        }
    }
    if (!me->resumed) {
        void* party = game->team;
        Count(sub_003B63DC(party, sub_004D37F0(party, 1)));
        Unk_PlayTime* time = game->time;
        sub_00463E00(records, 2, sub_004EAB7C(time) * 10000 + sub_004EAB84(time) * 100 + sub_004CEF34(time));
        sub_003F12D8(game);
    }
}
