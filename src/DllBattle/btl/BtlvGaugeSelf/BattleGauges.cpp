#include "DllBattle/BattleCommander.h"
#include "DllBattle/BattleScreen.h"

// The gauges with the health and the experience (guesses).

struct Size {
    f32 x;
    f32 y;
    Size() {
    }
    Size(f32 a, f32 b) : x(a), y(b) {
    }
    Size(const Size& other) : x(other.x), y(other.y) {
    }
};

struct Unk_Pane {
    u8 unk_0[0x48];
    Size size;
    u8 unk_50[0x67];
    u8 shown;

    const Size& GetSize() const {
        return size;
    }
    void SetSize(const Size& value) {
        size = value;
    }
};

struct Vec2 {
    f32 x;
    f32 y;
};

struct Unk_Gauge {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20(u32 a);
    Unk_Voice* voice;
    void* unk_8;
    BattlePokemon* pokemon;
    u8 unk_10;
    u8 unk_11[7];
    Unk_Pane* mark;
    u8 unk_1C[0x18];
    u8 unk_34;
    u8 unk_35;
    u8 unk_36[6];
    u32 unk_3C;
    u32 unk_40;
    u8 unk_44;
    u8 unk_45[3];
    s32 unk_48;
    s32 unk_4C;
    u8 unk_50;
    u8 unk_51[3];
    u32 unk_54;
    u32 unk_58;
    void* unk_5C;
    Unk_Pane* bar;
    u8 unk_64;
    u8 unk_65[3];
    s32 unk_68;
};

extern "C" {
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
u32 f_DllBattle_00000740(void*);
void f_DllBattle_000009A0(void*, void*, s32);
u32 f_DllBattle_000009B8(void*);
void f_DllBattle_00000A30(void*, u32, u32, u32, u32, u32);
void f_DllBattle_00000A48(u32, u32);
s32 f_DllBattle_00000A50(u32);
void f_DllBattle_00000A60(u32, u32, s32);
void f_DllBattle_0002B174(Unk_Gauge*, u32, u32);
void f_DllBattle_0002B2E4(Unk_Gauge*);
void f_DllBattle_0002B968(Unk_Gauge*);
void f_DllBattle_00063F7C(BattlePokemon*);
}

//! DllBattle:0x0002B290 f_DllBattle_0002B290
extern "C" void f_DllBattle_0002B290(Unk_Gauge* me, Vec2* out) {
    out->x = 94.0f;
    out->y = -28.0f;
    if (me->voice->v64() == 4) {
        out->x += 30.0f;
        out->y -= 30.0f;
    }
}

static void Show(Unk_Pane* pane, bool shown) {
    pane->shown &= 0xFE;
    pane->shown |= shown;
}

//! DllBattle:0x0002B968 f_DllBattle_0002B968 set=fpreg
extern "C" void f_DllBattle_0002B968(Unk_Gauge* me) {
    if (me->pokemon == 0) {
        return;
    }
    if (me->unk_44 != 0) {
        me->v1C();
        me->unk_44 = 0;
    }
    if (me->unk_34 != me->unk_35) {
        me->unk_34 = me->unk_35;
        if (me->unk_34 == 0) {
            Show(me->mark, true);
        }
        if (me->unk_34 == 1) {
            Show(me->mark, false);
        }
    }
    if (me->pokemon == 0) {
        return;
    }
    if (me->unk_50 != 0) {
        if (me->unk_48 > 0) {
            me->unk_48--;
        }
        s32 rest = me->unk_40 - me->unk_3C;
        f32 step = rest / static_cast<f32>(me->unk_48);
        me->unk_3C = me->unk_3C + step;
        f_DllBattle_0002B174(me, f_DllBattle_0007A934(me->pokemon, VALUE_MAX_HEALTH), me->unk_3C);
        me->v20(me->unk_3C);
        if (me->unk_48 <= 0) {
            me->unk_50 = 0;
            me->v1C();
        }
    }
    if (me->unk_50 == 0) {
        if (me->unk_4C > 0) {
            me->unk_4C--;
        }
    }
}

static void Play(Unk_Voice* voice, u32 sound, u32 b, s32 a) {
    if (!voice->vE0()) {
        f_DllBattle_00000240(sound, 0, a, b);
    }
}

static void Fill(Unk_Gauge* me) {
    Size was(me->bar->GetSize());
    f32 wide = me->unk_54 * 93 * 0.01f;
    me->bar->SetSize(Size(wide, was.y));
}

//! DllBattle:0x0002BAE4 f_DllBattle_0002BAE4 set=fpreg
extern "C" void f_DllBattle_0002BAE4(Unk_Gauge* me) {
    f_DllBattle_0002B2E4(me);
    f_DllBattle_00063F7C(me->pokemon);
    void* own = me->pokemon->GetSavedPokemon();
    me->v20(f_DllBattle_0007A934(me->pokemon, VALUE_HEALTH));
    u32 level = f_DllBattle_0007A934(me->pokemon, VALUE_LEVEL);
    f_DllBattle_00000A48(f_DllBattle_00000740(own), f_DllBattle_000009B8(own));
    s32 from = f_DllBattle_00000A50(static_cast<u8>(level));
    s32 to = f_DllBattle_00000A50(static_cast<u8>(level + 1));
    s32 all = f_DllBattle_0007A934(me->pokemon, VALUE_EXPERIENCE);
    s32 have = all - from;
    s32 range = to - from;
    u32 part = all == 0 ? 0 : f_DllBattle_00000A58(have * 100, range);
    me->unk_54 = part;
    me->unk_58 = part;
    Size v = me->bar->GetSize();
    v.x = me->unk_54 * 93 * 0.01f;
    me->bar->SetSize(v);
}

//! DllBattle:0x0002BD54 f_DllBattle_0002BD54 set=fpreg
extern "C" void f_DllBattle_0002BD54(Unk_Gauge* me) {
    if (me->pokemon == 0) {
        return;
    }
    f_DllBattle_0002B968(me);
    if (me->unk_64 != 0) {
        me->unk_54 += 2;
        if (me->unk_54 > me->unk_58) {
            me->unk_54 = me->unk_58;
        }
        Fill(me);
        if (me->unk_68 > 0) {
            me->unk_68--;
        } else if (me->unk_54 == me->unk_58) {
            me->unk_64 = 0;
            f_DllBattle_00000A60(0xD001B, 0, -1);
            if (me->unk_54 == 100) {
                Play(me->voice, 0xD001C, 0, -1);
                me->unk_54 = 0;
                me->unk_10 = 1;
            }
        }
    }
}

//! DllBattle:0x0002B8F8 f_DllBattle_0002B8F8
extern "C" void f_DllBattle_0002B8F8(Unk_Gauge* me, BattlePokemon* pokemon) {
    me->pokemon = pokemon;
    if (f_DllBattle_00063DCC(pokemon)) {
        me->unk_35 = 1;
        if (me->unk_10 != 0) {
            me->unk_10 = 0;
            me->unk_44 = 1;
        }
    } else if (!f_DllBattle_00063DCC(me->pokemon) || me->unk_3C != 0) {
        me->unk_35 = 0;
    }
    me->unk_44 = 1;
}

//! DllBattle:0x0002BBE0 f_DllBattle_0002BBE0
extern "C" void f_DllBattle_0002BBE0(Unk_Gauge* me, BattlePokemon* pokemon) {
    me->pokemon = pokemon;
    if (f_DllBattle_00063DCC(pokemon)) {
        me->unk_35 = 1;
        if (me->unk_10 != 0) {
            me->unk_10 = 0;
            me->unk_44 = 1;
        }
    } else if (!f_DllBattle_00063DCC(me->pokemon) || me->unk_3C != 0) {
        me->unk_35 = 0;
    }
    me->unk_44 = 1;
}

//! DllBattle:0x0002BC48 f_DllBattle_0002BC48 set=fpreg
extern "C" void f_DllBattle_0002BC48(Unk_Gauge* me) {
    me->unk_58 = 100;
    me->unk_64 = 1;
    Play(me->voice, 0xD001B, 0, -1);
    me->unk_68 = 10;
}

//! DllBattle:0x0002BCA8 f_DllBattle_0002BCA8 set=fpreg
extern "C" void f_DllBattle_0002BCA8(Unk_Gauge* me, u32 health) {
    f_DllBattle_00063F7C(me->pokemon);
    u32 most = f_DllBattle_0007A934(me->pokemon, VALUE_MAX_HEALTH);
    void* text = me->voice->unk_1E0;
    void* out = me->voice->unk_1E4;
    void* words = me->voice->unk_1E8;
    me->voice->v130(text, 0x13);
    f_DllBattle_00000A30(words, 0, health, 3, 1, 1);
    f_DllBattle_00000A30(words, 1, most, 3, 1, 1);
    f_DllBattle_000001A8(words, out, text);
    f_DllBattle_000009A0(me->unk_5C, out, -1);
}

//! DllBattle:0x0002BE70 f_DllBattle_0002BE70 set=fpreg
extern "C" void f_DllBattle_0002BE70(Unk_Gauge* me) {
    f_DllBattle_00063F7C(me->pokemon);
    void* own = me->pokemon->GetSavedPokemon();
    u32 level = f_DllBattle_0007A934(me->pokemon, VALUE_LEVEL);
    f_DllBattle_00000A48(f_DllBattle_00000740(own), f_DllBattle_000009B8(own));
    s32 from = f_DllBattle_00000A50(static_cast<u8>(level));
    s32 to = f_DllBattle_00000A50(static_cast<u8>(level + 1));
    s32 have = f_DllBattle_0007A934(me->pokemon, VALUE_EXPERIENCE) - from;
    me->unk_58 = f_DllBattle_00000A58(have * 100, to - from);
    if (have != 0 && me->unk_58 == 0) {
        me->unk_58 = 1;
    }
    me->unk_64 = 1;
    Play(me->voice, 0xD001B, 0, -1);
    me->unk_68 = 10;
}
