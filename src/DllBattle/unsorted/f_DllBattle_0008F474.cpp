// file: src/main/unsorted/f_DllBattle_0008F474.cpp
#include "types.h"

// A command of a battle's animations: starts particles of a slot that depend on who throws the ball (guesses).

struct Unk_Reader;

struct Unk_ParticleArgs {
    u32 unk_0;
    s32 from;  // the frames
    s32 to;
    u32 slot;
    u32 side;
};

struct Unk_ParticleLook {
    u32 id;
    u32 unk_4;
    u32 motion;
    u32 unk_C;
};

struct Unk_ParticleInfo {
    Unk_ParticleInfo(const Unk_ParticleLook& from) : look(from) {}

    void* room;
    Unk_ParticleLook look;
};

struct Unk_ParticleGame {
    u8 unk_0[0x1C];
    void* heap;
};

extern "C" {
extern const Unk_ParticleLook data_DllBattle_000E3700;
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00000578(Unk_Reader* in, s32* to, u32 count);
void f_DllBattle_00001860(u32* count, void** head, void* link);
u32 f_DllBattle_0005D248(void* list, u32 kind, u32 id, u32* extra);
}

// btl::BtlvParticle, known by its constructor
struct t_DllBattle_0005EC48 {
    t_DllBattle_0005EC48(Unk_ParticleInfo* info, Unk_ParticleGame* game, u32 kind);
    virtual ~t_DllBattle_0005EC48();
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }

    u8 unk_4[0xAC];
    u32 link[3];
    s32 frames;
    u8 unk_C0[0x98];
    t_DllBattle_0005EC48** owner;
};

struct Unk_ParticleList {
    u32 count;
    void* head;
};

struct Unk_Particles {
    Unk_ParticleGame* game;
    Unk_ParticleList list;
};

struct Unk_ParticleView {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13C();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual void v158();
    virtual void v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual void v170();
    virtual void v174();
    virtual void v178();
    virtual void v17C();
    virtual u8 v180();
    u8 unk_4[0x18];
    void* heap;
    u8 unk_20[0xB4];
    void* room;
    u8 unk_D8[0xC8];
    void* motions;
    u8 unk_1A4[0x130];
    Unk_Particles* particles;
    s32 counts[10];
    t_DllBattle_0005EC48** slots[10];
    u8 unk_328[0x3C0];
    u16 ball;
};

extern "C" {
s32 f_DllBattle_0005BA64(Unk_ParticleView* me, u32 side);
void* f_DllBattle_00001C70(u32 size, void* heap);
void f_DllBattle_000012D8(void* data);
}

static t_DllBattle_0005EC48* Start(Unk_Particles* me, u32 kind, Unk_ParticleInfo* info) {
    t_DllBattle_0005EC48* made = new (me->game->heap) t_DllBattle_0005EC48(info, me->game, kind);
    Unk_ParticleList* list = &me->list;
    void** head = &list->head;
    f_DllBattle_00001860(&list->count, head, &made->link);
    return made;
}

static void Clear(Unk_ParticleView* me, u32 slot) {
    t_DllBattle_0005EC48** all = me->slots[slot];
    if (all != 0) {
        s32 count = me->counts[slot];
        for (s32 i = 0; i < count; i++) {
            if (all[i] != 0) {
                f_DllBattle_000003A8(0, 0, 0);
                delete all[i];
            }
        }
        f_DllBattle_000012D8(all);
    }
}

// the particles of the ball that is thrown
static s32 ForBall(const Unk_ParticleView* me, s32 id) {
    u32 ball = me->ball;
    if (ball < 1 || ball > 0x19) {
        ball = 4;
    }
    if (id >= 0x52 && id <= 0x6A) {
        id = ball + 0x51;
    } else if (id >= 0x6B && id <= 0x83) {
        id = ball + 0x6A;
    }
    return id;
}

//! DllBattle:0x0008F474 f_DllBattle_0008F474 set=fpreg
extern "C" void f_DllBattle_0008F474(Unk_Reader* in, void* work, const Unk_ParticleArgs* args) {
    Unk_ParticleView* me = static_cast<Unk_ParticleView*>(work);
    s32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 each;
    s32 kind;
    s32 ids[5];
    f_DllBattle_00000578(in, &ids[0], 1);
    f_DllBattle_00000578(in, &ids[1], 1);
    f_DllBattle_00000578(in, &ids[2], 1);
    f_DllBattle_00000578(in, &ids[3], 1);
    f_DllBattle_00000578(in, &ids[4], 1);
    f_DllBattle_00000578(in, &each, 1);
    f_DllBattle_00000578(in, &kind, 1);
    u8 who = me->v180();
    if (who == 0xFF) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    s32 id = ForBall(me, ids[who]);
    Clear(me, slot);
    if (slot < 10) {
        void* heap = me->heap;
        s32 count = each == 0 ? 1 : f_DllBattle_0005BA64(me, 0);
        me->slots[slot] = static_cast<t_DllBattle_0005EC48**>(f_DllBattle_00001C70(count * sizeof(void*), heap));
        me->counts[slot] = count;
        Unk_Particles* particles = me->particles;
        Unk_ParticleInfo info(data_DllBattle_000E3700);
        void* room = me->room;
        info.room = room;
        info.look.id = id;
        info.look.motion = f_DllBattle_0005D248(me->motions, 0x1F, id, 0);
        for (s32 i = 0; i < count; i++) {
            bool one = kind != 0;
            t_DllBattle_0005EC48* made = Start(particles, one, &info);
            if (frames != 0) {
                made->frames = frames;
            }
            t_DllBattle_0005EC48** owner = &me->slots[slot][i];
            if (made->owner == 0) {
                made->owner = owner;
            }
            me->slots[slot][i] = made;
        }
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
