#include "types.h"

#include "DllField/FieldEvent.h"

// Starts the event of getting on the water with the move Surf.
// The class is the game's (RTTI); the other names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

namespace field {

class EventFieldSkillSwimOn : public gamesystem::GameEvent {
public:
    EventFieldSkillSwimOn(Unk_Heap* heap) : gamesystem::GameEvent(heap), unk_18(0), unk_20(0) {}
    virtual ~EventFieldSkillSwimOn();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();

    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u8 unk_24[0x2C];
};

}  // namespace field

struct Unk_Mover;

class Unk_Walker {
public:
    virtual ~Unk_Walker();
    virtual void Unk_v2();
    virtual void Unk_v3(u32 a1, u32 a2);

    u32 unk_4;
    u32 unk_8;
    Unk_Mover* m_mover;
};

u32 f_DllField_00000C30(Unk_Mover* mover);
u32 f_DllField_00090008(Unk_Walker* walker, u32 a1);
void f_DllField_0002CDC8(field::EventFieldSkillSwimOn* event, Unk_Walker* walker, u32 a2, u32 a3, u32 a4);

//! DllField:0x000189E0 f_DllField_000189E0 set=fpreg
void f_DllField_000189E0(Unk_Walker* walker, gamesystem::Unk_GameEventManager* manager, u32 a2, bool force) {
    u32 found = f_DllField_00090008(walker, f_DllField_00000C30(walker->m_mover));
    if (force) {
        if (found == 0) {
            found = 1;
        }
    } else if (found == 0) {
        return;
    }
    walker->Unk_v3(0, 0);
    field::EventFieldSkillSwimOn* event = Unk_AddEvent<field::EventFieldSkillSwimOn>(manager);
    f_DllField_0002CDC8(event, walker, f_DllField_00000C30(walker->m_mover), found, a2);
}
