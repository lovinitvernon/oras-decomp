// file: src/main/unsorted/_ZN3gfl3snd11SoundSystemD1Ev__0x003A5648.cpp
#include "types.h"
// Ends the sound system: its players, archives and buffers. The class names of the game are the ones in
// namespaces; the members and the other names are guesses.
struct Unk_System { u8 pad_0[0x6C]; void (*onError)(const void*); };
extern "C" {
extern Unk_System data_006173F0;
extern const u8 data_005A55FC[];
extern void* data_0062F838;
void sub_0032B38C(void* manager);
void sub_0032DBD4(void* player);
void sub_0032B72C(void* data);
void sub_00330A4C(void* archive);
void sub_0032AF4C(void* archive);
void sub_0032AB94();
void sub_002C3454();
void sub_002016B4();
void sub_00201854();
void sub_00139DA4(void* memory);
}
class t_0032A998 { public: ~t_0032A998(); void* sound; };
class t_0032AEF0 { public: ~t_0032AEF0(); u8 unk_0[0x7C]; };
class t_00330B40 { public: ~t_00330B40(); u8 unk_0[0x194]; };
class t_0032BF00 { public: ~t_0032BF00(); u8 unk_0[0x164]; };
class t_0032B7A4 { public: ~t_0032B7A4(); u8 unk_0[0x220]; };
class t_0032E85C { public: ~t_0032E85C(); u8 unk_0[0x114]; };
class Unk_Thread { public: virtual ~Unk_Thread(); };
namespace nw { namespace snd {
class SoundArchivePlayer { public: ~SoundArchivePlayer(); u8 unk_0[0x118]; };
class Unk_Manager3DA {
public:
    virtual ~Unk_Manager3DA() {}
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
};
class Unk_Manager3DB { public: virtual ~Unk_Manager3DB() {} virtual void vf2(); virtual void vf3(); };
struct Unk_ActorList {
    ~Unk_ActorList() {}
    void* first;
    void* last;
};
class Sound3DManager : public Unk_Manager3DA, public Unk_Manager3DB {
public:
    virtual ~Sound3DManager() {}
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    Unk_ActorList unk_8;
    u8 unk_10[0x98];
};
} }
//! 0x003A5648 _ZN3gfl3snd11SoundSystemD1Ev set=fpreg
static void Halt() {
    Unk_System* system = &data_006173F0;
    while (true) {
        if (system->onError != 0) {
            system->onError(data_005A55FC);
        }
    }
}
namespace gfl { namespace snd {
class Unk_Single {
public:
    ~Unk_Single() {
        if (data_0062F838 == 0) {
            Halt();
        }
        data_0062F838 = 0;
    }
};
class SoundSystem : public Unk_Single {
public:
    virtual ~SoundSystem();
    void EndHandles() {
        delete[] m_handles;
        m_handles = 0;
        m_handleCount = 0;
    }
    void EndActors() {
        delete[] m_actors;
        delete[] m_actorHandles;
        m_actors = 0;
        m_actorHandles = 0;
        m_actorCount = 0;
    }
    u8 unk_4[0xC];
    t_00330B40 m_rom;
    t_0032BF00 m_memory;
    t_0032B7A4 m_data;
    nw::snd::SoundArchivePlayer m_player;
    Unk_Thread* m_thread;
    u8 unk_644[0x10];
    s32 m_current;
    t_0032A998* m_handles;
    u8 m_handleCount;
    u8 unk_65D[3];
    nw::snd::Sound3DManager m_manager;
    t_0032AEF0* m_actors;
    t_0032A998* m_actorHandles;
    u8 m_actorCount;
    u8 unk_711[3];
    t_0032E85C m_reverb;
    void* m_buffers[10];
};
SoundSystem::~SoundSystem() {
    EndHandles();
    EndActors();
    sub_0032B38C(&m_manager);
    if (m_thread != 0) {
        delete m_thread;
        m_thread = 0;
    }
    sub_0032DBD4(&m_player);
    sub_0032B72C(&m_data);
    sub_00330A4C(&m_rom);
    sub_0032AF4C(&m_memory);
    m_current = -1;
    sub_0032AB94();
    sub_002C3454();
    sub_002016B4();
    sub_00201854();
    if (m_buffers[0] != 0) {
        sub_00139DA4(m_buffers[0]);
        m_buffers[0] = 0;
    }
    if (m_buffers[1] != 0) {
        sub_00139DA4(m_buffers[1]);
        m_buffers[1] = 0;
    }
    if (m_buffers[2] != 0) {
        sub_00139DA4(m_buffers[2]);
        m_buffers[2] = 0;
    }
    if (m_buffers[3] != 0) {
        sub_00139DA4(m_buffers[3]);
        m_buffers[3] = 0;
    }
    if (m_buffers[4] != 0) {
        sub_00139DA4(m_buffers[4]);
        m_buffers[4] = 0;
    }
    if (m_buffers[5] != 0) {
        sub_00139DA4(m_buffers[5]);
        m_buffers[5] = 0;
    }
    if (m_buffers[6] != 0) {
        sub_00139DA4(m_buffers[6]);
        m_buffers[6] = 0;
    }
    if (m_buffers[7] != 0) {
        sub_00139DA4(m_buffers[7]);
        m_buffers[7] = 0;
    }
    if (m_buffers[8] != 0) {
        sub_00139DA4(m_buffers[8]);
        m_buffers[8] = 0;
    }
    if (m_buffers[9] != 0) {
        sub_00139DA4(m_buffers[9]);
        m_buffers[9] = 0;
    }
}
} }
