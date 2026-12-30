// file: src/main/unsorted/f_DllBattle_000805FC__DllBattle_0x000805FC.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllBattle:0x000805FC f_DllBattle_000805FC set=fpreg
struct Unk_Timer {
    u32 frames;
    Unk_Timer(u32 a) : frames(a) {}
};
struct Unk_Health {
    u32 to;
    u32 unk_4;
    u32 frames;
    u32 unk_C;
    void Start(u32 a, const Unk_Timer& b) {
        to = a;
        frames = b.frames;
        unk_C = 5;
    }
};
struct Unk_PokemonModel {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B(); virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B(); virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B(); virtual void v2C(); virtual void v2D(); virtual void v2E(); virtual void v2F();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual u32 IsBusy();
    virtual u32 IsQuiet();
};
struct Unk_Gauge {
    u32 unk_0;
    Unk_PokemonModel* model;
    u32 unk_8;
    void* pokemon;
    u8 pad_10[0x25];
    u8 unk_35;
    u8 pad_36[6];
    u32 unk_3C;
    Unk_Health health;
    u8 moving;
};
struct Unk_Gauges {
    u8 pad_0[0x8E4];
    Unk_Gauge* at[6];
    Unk_Gauge* Get(u8 place) { return at[place]; }
};
struct Unk_BattleScene : Unk_PokemonModel {
    u8 pad_4[0x18C];
    Unk_Gauges* gauges;
    u8 pad_194[0x53A];
    u8 places[6];
    u8 pad_6D4[8];
    s32 at;
    u8 pad_6E0[0x6C];
    u8 sound;
    u8 pad_74D[0xEC];
    u8 unk_839;
    u8 pad_83A[2];
    u32 wait;
};
struct Unk_CommandArgs {
    u32 unk_0;
    s32 start;
    s32 end;
};
extern "C" {
void f_DllBattle_00000578(void* commands, u32* value, u32 count);
u8 f_DllBattle_0007466C(Unk_BattleScene* scene, u32 kind, u32 a2, u32 a3);
u32 f_DllBattle_0007A934(void* pokemon, u32 value);
bool f_DllBattle_00063DCC(void* pokemon);
void f_DllBattle_00000240(u32 sound, u32 a1, s32 a2, u32 a3);
u32 f_DllBattle_00000490(u32 most);
}
static bool GetNext(Unk_BattleScene* scene, s32 kind, u8* place) {
    if (kind == 1) {
        while (scene->at < 6) {
            if (scene->places[scene->at] != 0xFF) {
                *place = scene->places[scene->at];
                scene->at++;
                return true;
            }
            scene->at++;
        }
        return false;
    }
    if (scene->at != 0) {
        return false;
    }
    s32& at = scene->at;
    at = 1;
    *place = f_DllBattle_0007466C(scene, kind, 0, 0);
    return true;
}
static void Move(Unk_Gauge* gauge, const u32& health, const Unk_Timer& timer) {
    if (gauge->model->IsBusy() != 0) {
        return;
    }
    if (gauge->health.to == health) {
        return;
    }
    if (!f_DllBattle_00063DCC(gauge->pokemon) || gauge->unk_3C != 0) {
        gauge->unk_35 = 0;
    }
    gauge->moving = 1;
    gauge->health.Start(health, timer);
}
static void Start(Unk_Gauge* gauge, u32 frames) {
    Unk_Timer timer(frames);
    u32 health = f_DllBattle_0007A934(gauge->pokemon, 13);
    f_DllBattle_0007A934(gauge->pokemon, 14);
    Move(gauge, health, timer);
}
extern "C" void f_DllBattle_000805FC(void* commands, void* work, void* memory) {
    u32 kind;
    Unk_BattleScene* scene = static_cast<Unk_BattleScene*>(work);
    u32 other;
    const Unk_CommandArgs* args = static_cast<const Unk_CommandArgs*>(memory);
    u32 frames = args->end - args->start;
    f_DllBattle_00000578(commands, &kind, 1);
    f_DllBattle_00000578(commands, &other, 1);
    if (frames == 0) {
        frames = 0x28;
    }
    u8 place;
    scene->at = 0;
    while (GetNext(scene, kind, &place)) {
        Unk_Gauge* gauge = (scene->gauges)->Get(place);
        if (gauge != 0) {
            Start(gauge, frames);
        }
    }
    if (scene->IsQuiet() == 0) {
        switch (scene->sound) {
        case 1:
            f_DllBattle_00000240(0xD0021, 0, -1, 0);
            break;
        case 2:
            f_DllBattle_00000240(0xD001F, 0, -1, 0);
            break;
        case 3:
            f_DllBattle_00000240(0xD0020, 0, -1, 0);
            break;
        }
    }
    if (scene->unk_839 == 0) {
        return;
    }
    scene->wait = f_DllBattle_00000490(10) + 0x14;
}
