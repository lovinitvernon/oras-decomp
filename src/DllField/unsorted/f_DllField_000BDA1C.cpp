// file: src/main/unsorted/f_DllField_000BDA1C.cpp
//! DllField:0x000BDA1C f_DllField_000BDA1C set=fpreg
#include <string.h>
#include "types.h"

// Uses fpreg like the related PSS page initializers. The default set differs
// on the argument and member copies (decision 0010).
// Promotion reception. Field names, parameter roles and helper types are guesses.
// The voice chat receiver uses the same page and player lookup conventions.
struct Heap;
struct PlayerKey { u32 id; unsigned long long value; };
struct ViewPair { u32 first, second; };
struct PlayerCard { u32 id, kind; unsigned long long value; };
struct DisplayInfo {
    u32 kind;
    unsigned long long value;
    DisplayInfo(u32 type, unsigned long long data) : kind(type), value(data) {}
};
struct PromptParam {
    u32 request;
    void* context;
    u32 first, second;
    u8 mode;
    u8 pad_11[7];
    PlayerKey key;
    u32 message;
    u8 optionA, optionB;
    u8 pad_2E[10];
};
struct SetupParam {
    void* context;
    Heap* heap;
    Heap* workHeap;
    u32 unk_C;
    u8 unk_10, option;
    u8 pad_12[2];
    u32 unk_14;
};
struct ChildPage {
    virtual void vf0();
    virtual void vf4();
    virtual void Open(void* views);
};
struct SaveData { u8 pad_0[0x14F68]; u8 settings; };
struct PromotionData;
struct GameData {
    SaveData* save;
    u8 pad_4[0x19C];
    PromotionData* promotions;
};
struct Work {
    u8 pad_0[0x1C];
    GameData* game;
    u8 pad_20[4];
    void* session;
    u8 pad_28[0x10];
    void* players;
};

namespace field { namespace subscreen { namespace pss { namespace subproc {
class PssSubProcBase {
public:
    virtual ~PssSubProcBase();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    u8 pad_4[0x14];
    Work* work;
    void* views;
    ChildPage* child;
    void* unk_24;
    void* params;
    void* context;
    u8 pad_30[8];
};
class PssSubProcMatchingLib {
public:
    virtual void Lib0();
    virtual void Lib1();
};
class PssSubProcPromotionReceive : public PssSubProcBase, public PssSubProcMatchingLib {
public:
    virtual ~PssSubProcPromotionReceive();
    u8 pad_3C[0xC];
    PromotionData* promotions;
    u32 unk_4C;
    u8 state;
    u8 pad_51[3];
    u32 request;
    ViewPair pair;
    void* players;
    void* sender;
    u32 unk_68;

    void SetPromotions(PromotionData* manager) { promotions = manager; }
};
}}}}
using field::subscreen::pss::subproc::PssSubProcPromotionReceive;
typedef PssSubProcPromotionReceive Receiver;

extern "C" {
void f_DllField_00070CA8(void*, void*, u32, u32, u32);
bool f_DllField_00003A70(u32);
void f_DllField_00003A78(u32);
void* f_DllField_000005E8(void*, const PlayerKey&);
PlayerCard* f_DllField_00003CF0(void*);
u32 f_DllField_00000600(void*);
void f_DllField_00003CF8(PromotionData*, const PlayerKey&, u32, const DisplayInfo*, u32);
u32 f_DllField_00003CB8(const void*);
void f_DllField_000BD5B8(void*);
ChildPage* f_DllField_00003C78(void*, PromptParam*);
Heap* f_DllField_00000278(u32);
ChildPage* f_DllField_00003CC0(void*, SetupParam*);
}

static void* FindSender(Receiver* page, const PlayerKey& key) {
    void* sender = f_DllField_000005E8(page->work->players, key);
    if (sender) {
        PlayerCard* card = f_DllField_00003CF0(sender);
        DisplayInfo info(card->kind, card->value);
        f_DllField_00003CF8(page->promotions, key, card->id, &info,
                            f_DllField_00000600(page->work->session));
    }
    return sender;
}

static bool StartReception(Receiver* page) {
    if (!f_DllField_00003CB8(&page->work->game->save->settings)) {
        SetupParam* setup = static_cast<SetupParam*>(page->params);
        memset(setup, 0, sizeof(SetupParam));
        setup->context = page->context;
        setup->option = 0;
        setup->heap = f_DllField_00000278(0xED);
        setup->workHeap = f_DllField_00000278(0xEE);
        page->child = f_DllField_00003CC0(page->views, setup);
        page->child->Open(page->views);
        return false;
    }
    f_DllField_000BD5B8(page);
    return true;
}

static void ShowMissingSender(Receiver* page) {
    PromptParam* prompt = static_cast<PromptParam*>(page->params);
    memset(prompt, 0, sizeof(PromptParam));
    prompt->context = page->context;
    prompt->first = page->pair.first;
    prompt->second = page->pair.second;
    prompt->mode = 3;
    prompt->message = 0xCE;
    prompt->request = page->request;
    prompt->optionA = 0;
    prompt->optionB = 0;
    page->child = f_DllField_00003C78(page->views, prompt);
    page->child->Open(page->views);
    page->state = 2;
}

extern "C" Receiver* f_DllField_000BDA1C(Receiver* page, void* a1, u32 a2, u32 a3,
                                        u32 request, u32 a5, const PlayerKey& key,
                                        ViewPair pair, u32 a9) {
    f_DllField_00070CA8(page, a1, a2, a3, a9);
    page->SetPromotions(page->work->game->promotions);
    if (!f_DllField_00003A70(1))
        f_DllField_00003A78(1);
    page->players = page->work->players;
    page->request = request;
    page->pair.first = pair.first;
    page->pair.second = pair.second;
    void* sender = FindSender(page, key);
    page->sender = sender;
    page->unk_68 = a5;
    if (!sender) {
        ShowMissingSender(page);
        return page;
    }
    page->state = StartReception(page);
    return page;
}
