// file: src/main/unsorted/f_DllSequence_0000A0B0__DllSequence_0x0000A0B0.cpp
#include "types.h"
// Frees everything a cutscene's player holds. All names are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};
class Unk_Actor {
public:
    virtual ~Unk_Actor();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
};
struct Unk_Link {
    Unk_Link* m_next;
    Unk_Link* m_prev;
};
class Unk_Track {
public:
    virtual ~Unk_Track();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Stop();
    virtual void Close();
    Unk_Link m_link;
    u8 pad_C[0x1E];
    bool m_stopped;
};
struct Unk_TrackPlace {
    Unk_Link* m_link;
    Unk_TrackPlace(Unk_Link* link) : m_link(link) {}
};
struct Unk_TrackList {
    u32 unk_0;
    Unk_Link m_end;
    Unk_TrackPlace End() { return &m_end; }
};
struct Unk_Scene {
    u8 pad_0[0xC];
    void* m_stage;
    u8 pad_10[0x13C];
    u8 m_camera[0x14];
    Unk_Owned* m_actorSet;
    Unk_Actor** m_actors;
    s32 m_actorCount;
    void* m_actorMemory;
    u8 pad_170[0x10C];
    void* m_flags;
    u8 pad_280[0x30];
    Unk_Owned* m_effects;
    Unk_Owned** m_models;
    u32 m_modelCount;
    void* m_sound;
    u8 pad_2C0[0x3C];
    bool m_marked;
};
struct Unk_Player {
    u8 pad_0[0xC];
    Unk_Scene* m_scene;
    void* m_loader;
    Unk_Owned* m_script;
    u8 pad_18[4];
    Unk_TrackList m_tracks;
    bool m_playing;
};
extern "C" {
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void f_DllSequence_00000510(void* memory);
void* f_DllSequence_00000740(void* sound);
void f_DllSequence_00000198(void* memory);
void f_DllSequence_00000748(void* loader);
Unk_Link* f_DllSequence_000002C8(Unk_TrackList* list, Unk_Link* link);
void f_DllSequence_000002D0(Unk_TrackList* list, Unk_Link* first, Unk_Link* last);
void f_DllSequence_00001A0C(void* camera);
void f_DllSequence_00000708(void* stage, Unk_Actor* actor);
void f_DllSequence_00000280(void* memory);
void f_DllSequence_00000750(void* flags, u32 flag);
}
//! DllSequence:0x0000A0B0 f_DllSequence_0000A0B0 set=fpreg
static Unk_Track* TrackOf(Unk_Link* link) {
    return reinterpret_cast<Unk_Track*>(reinterpret_cast<u8*>(link) - 4);
}
static bool Differ(const Unk_TrackPlace& a, const Unk_TrackPlace& b) {
    return a.m_link != b.m_link;
}
static void Drop(Unk_Track* track) {
    if (track != 0) {
        track->Close();
        delete track;
    }
}
static Unk_Link* Erase(Unk_TrackList* list, Unk_Track* const& track) {
    return f_DllSequence_000002C8(list, &track->m_link);
}
static void StopTracks(Unk_Player* player) {
    for (Unk_Link* link = player->m_tracks.m_end.m_next; Differ(link, player->m_tracks.End()); link = link->m_next) {
        Unk_Track* track = TrackOf(link);
        if (!track->m_stopped) {
            track->Stop();
            track->m_stopped = true;
        }
    }
}
static void RemoveTracks(Unk_Player* player) {
    for (Unk_Link* link = player->m_tracks.m_end.m_next; Differ(link, player->m_tracks.End());) {
        Unk_Track* track = TrackOf(link);
        link = Erase(&player->m_tracks, track);
        Drop(track);
    }
    f_DllSequence_000002D0(&player->m_tracks, player->m_tracks.m_end.m_next, player->m_tracks.End().m_link);
}
extern "C" void f_DllSequence_0000A0B0(Unk_Player* player, u32 forced) {
    if (player->m_scene == 0) {
        return;
    }
    if (forced == 0 && player->m_playing == 1) {
        f_DllSequence_00000220(0, 0, 0);
    }
    player->m_playing = false;
    if (player->m_scene->m_models != 0) {
        for (u32 i = 0; i < player->m_scene->m_modelCount; i++) {
            if (player->m_scene->m_models[i] != 0) {
                delete player->m_scene->m_models[i];
                player->m_scene->m_models[i] = 0;
            }
        }
        if (player->m_scene->m_models != 0) {
            f_DllSequence_00000510(player->m_scene->m_models);
            player->m_scene->m_models = 0;
        }
    }
    if (player->m_scene->m_effects != 0) {
        delete player->m_scene->m_effects;
        player->m_scene->m_effects = 0;
    }
    if (player->m_scene->m_sound != 0) {
        f_DllSequence_00000198(f_DllSequence_00000740(player->m_scene->m_sound));
        player->m_scene->m_sound = 0;
    }
    f_DllSequence_00000748(player->m_loader);
    StopTracks(player);
    RemoveTracks(player);
    f_DllSequence_00001A0C(player->m_scene->m_camera);
    if (player->m_scene->m_actorSet != 0) {
        for (s32 i = 0; i < player->m_scene->m_actorCount; i++) {
            f_DllSequence_00000708(player->m_scene->m_stage, player->m_scene->m_actors[i]);
            player->m_scene->m_actors[i]->vf10();
            delete player->m_scene->m_actors[i];
        }
        f_DllSequence_00000510(player->m_scene->m_actors);
        delete player->m_scene->m_actorSet;
        player->m_scene->m_actorSet = 0;
        f_DllSequence_00000280(player->m_scene->m_actorMemory);
    }
    f_DllSequence_00000750(player->m_scene->m_flags, 0x98);
    f_DllSequence_00000750(player->m_scene->m_flags, 0x69);
    if (player->m_scene->m_marked) {
        f_DllSequence_00000750(player->m_scene->m_flags, 0x15);
        player->m_scene->m_marked = false;
    }
    if (player->m_script != 0) {
        delete player->m_script;
        player->m_script = 0;
    }
}
