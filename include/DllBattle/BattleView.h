#ifndef DLLBATTLE_BATTLEVIEW_H
#define DLLBATTLE_BATTLEVIEW_H

#include "DllBattle/BattleTypes.h"

// What the player sees of a battle: the models, the gauges and the lower screen. The class with the table of 102
// methods is the game's btl::BattleViewSystem; every other class, all fields and all method names are guesses.

struct Unk_View;

// Most functions of the view write a number here before anything else. It looks like a line number.
struct Unk_ViewStatus {
    u8 pad_0[0x64];
    u32 line;

    void Set(u32 value) {
        if (line != value) {
            line = value;
        }
    }
};

class Unk_ViewOwned {
public:
    virtual ~Unk_ViewOwned();
};

struct Unk_ViewOwner {
    u8 pad_0[0x1F8];
    void* unk_1F8;
};

// what the player chose
struct Unk_ViewAnswer {
    u32 kind : 4;
    u32 pokemon : 4;
    u32 rest : 24;
};

struct Unk_ViewShape {
    u8 pad_0[0x348];
    f32 unk_348;
};

// a pokemon's model in the battle
struct Unk_ViewModel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(const f32* place);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24(f32 turn);
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual bool IsReady();
    virtual void v32(u32 shown);
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual bool IsShown();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55(u32 a);
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59(BattlePokemon* pokemon);
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68(u32 shown, u32 a);
    virtual void v69(u32 shown);
    virtual void v70(u32 a);

    u8 pad_4[0xBC];
    u32 unk_C0;
    u8 pad_C4[0x7D];
    u8 unk_141;
    u8 pad_142[0x22];
    Unk_ViewShape* unk_164;
    u8 pad_168[0x8];
    u16 unk_170;
    u8 pad_172[0xA];
    u8 unk_17C;
    u8 pad_17D[0x1];
    u8 unk_17E;
    u8 pad_17F[0x11];
    u8 unk_190;
    u8 pad_191[0x1];
    s8 unk_192;
    u8 pad_193[0x1];
    u8 unk_194;
    u8 pad_195;
    u8 unk_196;
};

struct Unk_ViewTrainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32(u32 shown);
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68(u32 shown, u32 a);
};

struct Unk_ViewCapsule {
    u8 pad_0[0x141];
    u8 unk_141;
};

struct Unk_ViewMusic {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[8];
    u8 unk_1C;
    u8 pad_1D[3];
    s32 unk_20;
    u8 unk_24;
    u8 unk_25;
};

struct Unk_ViewSlide {
    u32 to;
    u8 unk_4;
    u32 unk_8;
    u32 unk_C;
};

// the gauge with a pokemon's HP
struct Unk_ViewGauge {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(BattlePokemon* pokemon);
    virtual void v4(u32 shown);
    virtual void v5();
    virtual bool v6();
    virtual void v7();

    Unk_View* view;
    u8 pad_8[0x4];
    BattlePokemon* pokemon;
    u8 unk_10;
    u8 pad_11[0x24];
    u8 unk_35;
    u8 pad_36[0x6];
    u32 unk_3C;
    Unk_ViewSlide slide;
    u8 unk_50;
};

// one page of the lower screen
struct Unk_ViewPage {
    virtual void v0();
    virtual void v1();
    virtual void Start();
    virtual void v3();
    virtual void SetShown(u32 shown);
    virtual void v5();
    virtual void Open(const void* args);
    virtual void v7();
    virtual void v8();
};

// the lower screen's pages for the player's choice
struct Unk_ViewSelect {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x4];
    Unk_ViewPage* pages[4];
    u8 unk_30[1];
    u8 unk_31[3];
    u8 unk_34[3];
    u8 unk_37;
    u8 unk_38;
    u8 pad_39[0x6];
    u8 unk_3F;
    u8 pad_40[0x4];
    u8 unk_44;
    u8 unk_45[7];
    u8 unk_4C[0x94];
    u8 unk_E0;
    u8 unk_E1[6];
    u8 unk_E7;
};

struct Unk_ViewChoice {
    u32 unk_0;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u32 unk_C;
};

struct Unk_ViewSmall {
    u8 pad_0[8];
    void* unk_8;
    u32 unk_C;
    Unk_ViewOwned* unk_10;
    u8 unk_14;
};

struct Unk_ViewWindow {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual bool v92();
};

// something shown on the lower screen; bit 0 of unk_B7 is on while it is shown
struct Unk_ViewPane {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_ViewMessage {
    u32 unk_0;
    Unk_ViewWindow* window;
    u8 pad_8[0xBC];
    Unk_ViewPane* unk_C4;
    Unk_ViewPane* unk_C8;
    u8 pad_CC[0x30];
    u8 unk_FC[4];
    u32 unk_100[2];
    u32 unk_108[2];
    u32 unk_110[2];
    u32 unk_118[2];
};

struct Unk_ViewShown {
    u8 pad_0[0x14];
    void* unk_14;
    u8 pad_18[0xA4];
    u8 unk_BC;
    u8 unk_BD[3];
};

struct Unk_ViewList {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u32 unk_C;
    u8 unk_10[8];
    void* unk_18;
};

struct Unk_ViewTimer {
    s32 now;
    s32 start;
    unsigned long long unk_8;
    unsigned long long unk_10;
};

struct Unk_ViewPlates {
    u8 pad_0[0x14];
    void* unk_14;
    u8 pad_18[0xB0];
    Unk_ViewTimer timers[2];
    u8 unk_F8;
    u8 unk_F9;
    u8 pad_FA[0x25];
    u8 unk_11F;
};

struct Unk_ViewLate {
    u8 pad_0[0xC8];
    u32 unk_C8;
    u8 pad_CC[5];
    u8 unk_D1;
    u8 pad_D2[6];
    u32 unk_D8;
    u8 unk_DC;
};

struct Unk_ViewData {
    Unk_View* view;
    u8 pad_4[0x4];
    u8 unk_8;
    u8 pad_9[0x2F];
    u32 unk_38;
    u32 unk_3C;
    u8 unk_40;
    u8 unk_41;
    u8 pad_42[0x1];
    u8 unk_43[6];
    u8 pad_49[0x1];
    u8 unk_4A;
    u8 pad_4B[0x1];
    u8 pokemon[6];
    u8 unk_52;
    u8 pad_53[0x1];
    u32 unk_54;
    u8 pad_58[0x4];
    Unk_ViewSelect select;
    u8 unk_144[0x84];
    Unk_ViewChoice choice;
    u8 pad_1D8[0x1C];
    Unk_ViewOwned* owned[5];
    u8 pad_208[0x1C];
    u32 unk_224;
    u8 unk_228;
    u8 unk_229;
    u8 pad_22A[0xA];
    Unk_ViewSmall small;
    u8 unk_24C;
    u8 pad_24D[0x33];
    u32 unk_280;
    u16 unk_284;
    u8 pad_286[0x2];
    Unk_ViewMessage message;
    u8 pad_3A8[0x34];
    u8 text[4];
    u8 pad_3E0[0xD8];
    u32 unk_4B8;
    u8 pad_4BC[0x4];
    Unk_ViewShown shown;
    u8 pad_580[0x4];
    Unk_ViewList list;
    u8 pad_5A0[0xA4];
    void* unk_644;
    u8 pad_648[0x8];
    Unk_ViewPlates plates;
    u8 pad_770[0x4];
    void* unk_774;
    u8 pad_778[0x8];
    Unk_ViewLate late;
    u8 pad_860[0x84];
    Unk_ViewGauge* gauges[6];
    u32 unk_8FC;
    u8 pad_900[0xCC];
    s8 unk_9CC;
    u8 unk_9CD;
    u8 pad_9CE[0x6];
    f32 unk_9D4[10];
    u32 unk_9FC;
    u16 unk_A00;
    u8 pad_A02[0x1A];
    u8 unk_A1C;
};

struct Unk_View {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual Unk_ViewOwner* v15();
    virtual BattlePokemon* PokemonAt(u32 pokemon);
    virtual Unk_Party* PartyOf();
    virtual void v18();
    virtual void v19();
    virtual bool v20();
    virtual void* v21();
    virtual void v22();
    virtual void v23();
    virtual u32 v24();
    virtual u32 Mode();
    virtual u32 v26();
    virtual void v27();
    virtual void v28();
    virtual u32 v29();
    virtual bool v30();
    virtual u32 v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual u32 v38(u32 pokemon);
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual bool v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual bool v54();
    virtual bool IsSkipping();
    virtual bool IsSkipping2();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual u32 v71(u32 position);
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78(u32 position, f32* place, f32* turn);
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual u32 PositionOf(u32 pokemon);
    virtual u32 v83(u32 a);
    virtual u32 v84(u32 a);
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual u32 v95(u32 a);
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();

    u8 pad_4[0x2];
    u8 unk_6;
    u8 pad_7[0x5];
    void* main;
    u8 pad_10[0x4];
    void* unk_14;
    u8 pad_18[0xB4];
    void* unk_CC;
    u8 pad_D0[0x20];
    u32 step;
    u8 pad_F4[0xC];
    Unk_ViewModel* models[6];
    Unk_ViewTrainer* trainers[4];
    Unk_ViewCapsule* unk_128;
    u8 pad_12C[0x28];
    Unk_ViewModel* unk_154[6];
    u8 pad_16C[0x8];
    Unk_ViewTrainer* unk_174[4];
    u8 pad_184[0xC];
    Unk_ViewData* data;
    u8 pad_194[0x4];
    void* unk_198;
    Unk_ViewMusic* unk_19C;
    void* unk_1A0;
    u8 pad_1A4[8];
    u8 unk_1AC;
    u8 pad_1AD[3];
    s32 unk_1B0;
    u8 pad_1B4[0x4];
    u32 unk_1B8[4];
    u8 pad_1C8[0x18];
    void* unk_1E0;
    u8 pad_1E4[0x7D];
    u8 mirrored;
    u8 unk_262;
    u8 pad_263;
    u8 unk_264;
    u8 pad_265[2];
    u8 unk_267;
    s8 unk_268;
    u8 pad_269[0x5F];
    s32 count;
    u8 pad_2CC[0x1CC];
    u8 unk_498;
    s8 unk_499;  // read as a byte
    s8 unk_49A;
    u8 pad_49B[0x20D];
    u8 unk_6A8;
    u8 unk_6A9;
    u8 pad_6AA[0xA];
    u8 lastUser;
    u8 pad_6B5[0x1];
    u16 lastEffect;
    s32 unk_6B8;
    u32 state;
    u32 unk_6C0;
    u32 unk_6C4;
    u8 pad_6C8[0x4];
    u8 user;
    u8 target;
    u8 targets[6];
    u32 unk_6D4;
    u32 unk_6D8;
    u32 unk_6DC;
    u8 unk_6E0;
    u8 pad_6E1[0x3];
    u32 effect;
    u16 item;
    u8 pad_6EA[0x16];
    u32 unk_700;
    u32 unk_704;
    u32 unk_708;
    u32 unk_70C[6];
    u8 unk_724;
    u8 unk_725;
    u8 pad_726[0x6];
    u8 unk_72C;
    u8 unk_72D;
    u8 unk_72E;
    u8 pad_72F[0x2];
    u8 unk_731;
    u8 pad_732[0x12];
    u8 unk_744;
    u8 unk_745;
    u16 unk_746;
    u8 unk_748;
    u8 unk_749;
    u8 unk_74A;
    u8 unk_74B;
    u8 unk_74C;
    u8 unk_74D;
    u8 unk_74E;
    u8 pad_74F[0x11];
    void* unk_760;
    Unk_ViewAnswer* unk_764;
    Unk_ViewAnswer* unk_768;
    u32 unk_76C;
    u32 unk_770;
    u8 pad_774[0xE8];
    u8 unk_85C;
    u8 pad_85D[0x23];
    u8 unk_880;
    u8 unk_881;
};

extern "C" {
extern Unk_ViewStatus data_DllBattle_00109364;

bool f_DllBattle_00000230();
void f_DllBattle_00000240(u32 sound, u32 a, s32 b, u32 c);
void f_DllBattle_00000268(u32 a, u32 b, u32 c, u32 d);
u32 f_DllBattle_000004E8(void* a, u32 b);
Unk_ViewPane* f_DllBattle_00000540(void* a, u32 b);
bool f_DllBattle_000010D0(void* a, u32* b);
bool f_DllBattle_000011C0(u32 a);
void f_DllBattle_000011C8(u32 a, u32 b);
u32 f_DllBattle_00001228();
void f_DllBattle_00001248(void* a, u32 b);
void f_DllBattle_00001250(u32 a, u32 b);
void f_DllBattle_00001258(u32 a, f32 b);
void f_DllBattle_00036604(void* a);
void f_DllBattle_00037434(Unk_ViewSelect* select, u32 a, u32 b);
u32 f_DllBattle_00039F08(Unk_View* view);
void f_DllBattle_0003B794(Unk_View* view);
void f_DllBattle_0003BACC(Unk_View* view);
bool f_DllBattle_0003D5DC(Unk_View* view);
bool f_DllBattle_0003E708(Unk_View* view, u32 a, s32 b);
void f_DllBattle_0004DCB4(u8* a);
void f_DllBattle_0004DE0C(u8* a, Unk_ViewChoice* b);
void f_DllBattle_0005A934(Unk_View* view);
void f_DllBattle_0005BB9C(u32 a);
void f_DllBattle_0005BC68(Unk_ViewData* data);
void f_DllBattle_0005C3DC(Unk_ViewSelect* select, u8* a);
bool f_DllBattle_0005C618(Unk_ViewData* data);
void f_DllBattle_0005C964(Unk_View* view);
void f_DllBattle_0005CA54(Unk_ViewModel* model);
void f_DllBattle_0005CB4C(Unk_ViewModel* model, f32 a);
void f_DllBattle_0005CC30(Unk_ViewData* data);
void f_DllBattle_0005D600(Unk_ViewData* data);
void f_DllBattle_0005D648(void* text, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllBattle_0005D7B0(Unk_ViewData* data, u8 a);
bool f_DllBattle_0005D954(Unk_View* view, u32 a);
void f_DllBattle_0005DAB4(Unk_ViewData* data, u32 a);
void f_DllBattle_0005E0A8(Unk_View* view, u32 effect);
void f_DllBattle_0005E13C(Unk_View* view, u32 a);
bool f_DllBattle_0005E560(Unk_View* view);
void f_DllBattle_0005E740(Unk_ViewMessage* message);
void f_DllBattle_0005EBD0(void* a, u32 b);
void f_DllBattle_00061A18(Unk_View* view, u32 a, u32 b);
void f_DllBattle_00062E60(Unk_ViewModel* model);
void f_DllBattle_00063DE8(Unk_ViewGauge* gauge, u32 a);
void f_DllBattle_00064544(Unk_ViewPlates* plates, u32 a, u32 b);
void f_DllBattle_000648E8(void* a, u32 b);
void f_DllBattle_0007611C(void* data, u32 value);
void f_DllBattle_0007C058(Unk_ViewData* data);
u32 f_DllBattle_0007C71C(Unk_Party* party, u32 a);
void f_DllBattle_000A64D8(u32 a, u32 b, s32 c);
bool f_DllBattle_000AB448(Unk_ViewData* data);
void f_DllBattle_000AB7B8(Unk_ViewData* data, void* a, u32 b);
bool f_DllBattle_000ABBAC(Unk_ViewData* data, u32 a);
u32 f_DllBattle_000AC1BC(Unk_ViewData* data);
u32 f_DllBattle_000AC7CC(Unk_ViewData* data);
u8 f_DllBattle_000ACB7C(Unk_ViewData* data);
void f_DllBattle_000D2868(Unk_ViewSelect* select, void* a, u32 b, u32 c);
}

#endif
