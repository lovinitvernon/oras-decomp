// file: src/main/unsorted/f_DllBattle_000AC1BC__DllBattle_0x000AC1BC.cpp
#include "types.h"
#include "DllBattle/PanelSpeech.h"
// The steps of a question asked in battle; gives the answer once it is over (all names are guesses).
class Unk_View {
public:
    virtual ~Unk_View();
    virtual void vf2();
    virtual void vf3();
    virtual void SetShown(bool shown);
};
struct Unk_Scene {
    u8 unk_0[0x1C];
    void* heap;
    u8 unk_20[0xC];
    void* files;
    u8 unk_30[0x50];
    void* unk_80;
};
struct Unk_Question {
    u8 unk_0[0x18];
    bool done;
    u8 answer;
    u8 unk_1A;
    u8 kind;
    Unk_PanelSpeech* view;
    Unk_View* unk_20;
    Unk_View* unk_24;
    Unk_View* unk_28;
    u8 unk_2C[4];
};
struct Unk_Asker {
    Unk_Scene* scene;
    u8 unk_4[4];
    u8 free;
    u8 unk_9[0x33];
    u32 step;
    u8 unk_40;
    u8 result;
    u8 unk_42[0x20E];
    Unk_Question question;
    u8 unk_280[0x660];
    void* unk_8E0;
};
extern "C" {
bool f_DllBattle_00000230();
void f_DllBattle_0004E2A0(Unk_Question*, void*, void*, void*, void*, void*);
void f_DllBattle_00059930(Unk_Question*);
void f_DllBattle_0005971C(Unk_Question*);
void f_DllBattle_00059570(Unk_Question*);
void f_DllBattle_000003A8(u32, u32, u32);
}
//! DllBattle:0x000AC1BC f_DllBattle_000AC1BC
static inline void Update(Unk_Question* question) {
    if (question->view == 0) {
        return;
    }
    question->view->Update();
    if (!question->view->GetDone()) {
        return;
    }
    switch (question->kind) {
    case 0:
        f_DllBattle_0005971C(question);
        break;
    case 1:
        f_DllBattle_00059570(question);
        break;
    case 2:
        f_DllBattle_00059930(question);
        break;
    }
}
static inline void Close(Unk_View*& view) {
    if (view != 0) {
        view->SetShown(false);
        delete view;
        view = 0;
    }
}
extern "C" u32 f_DllBattle_000AC1BC(Unk_Asker* me) {
    switch (me->step) {
    case 0:
        if (f_DllBattle_00000230()) {
            f_DllBattle_0004E2A0(&me->question, me->unk_280, me->scene->heap, me->scene->files, me->scene->unk_80, me->unk_8E0);
            me->free = 0;
            Update(&me->question);
            me->step++;
        }
        break;
    case 1:
        Update(&me->question);
        if (me->question.done) {
            switch (me->question.answer) {
            case 0:
                me->result = 10;
                break;
            case 1:
                me->result = 11;
                break;
            case 2:
                me->result = 12;
                break;
            case 3:
                me->result = 13;
                break;
            case 4:
            case 5:
                me->result = 2;
                break;
            default:
                f_DllBattle_000003A8(0, 0, 0);
                break;
            }
            me->step++;
        }
        break;
    case 2:
        me->step = 3;
        break;
    case 3:
        if (me->question.done) {
            if (me->result == 0) {
                f_DllBattle_000003A8(0, 0, 0);
                me->result = 2;
            }
            Close(me->question.unk_28);
            Close(me->question.unk_24);
            Close(me->question.unk_20);
            me->free = 1;
            me->step++;
        }
        break;
    case 4:
        if (f_DllBattle_00000230()) {
            return me->result;
        }
        break;
    }
    return 0;
}
