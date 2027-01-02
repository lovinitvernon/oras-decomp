// file: src/main/unsorted/f_DllBattle_000483C8.cpp
#include "DllBattle/BattleView.h"

// A pokemon takes its usual shape again: its model goes, is made anew and is shown as it was (all names are guesses).

struct Unk_ShapeModel {
    u8 unk_0[0xB8];
    Unk_View* view;
    u32 pokemon;
    u8 unk_C0[0xA4];
    void* body;
    u8 unk_168[8];
    u16 species;
    u16 form;
    u8 unk_174[0x1E];
    u8 shadow;
};

struct Unk_ShapeView {
    u8 unk_0[0x94];
    u8 ready;
};

extern "C" {
bool f_DllBattle_00001158(void* body);
void f_DllBattle_00001288(void* body, u32 form);
void f_DllBattle_0005E13C(Unk_View* view, u32 on);
void f_DllBattle_000626F0(Unk_ViewModel* model);
}

static Unk_ShapeModel* ShapeOf(Unk_ViewModel* model) {
    return reinterpret_cast<Unk_ShapeModel*>(model);
}

static Unk_ShapeView* ShapeOf(Unk_View* view) {
    return reinterpret_cast<Unk_ShapeView*>(view);
}

// the form number only matters for species 0x2A9
static void TakeForm(Unk_ShapeModel* model) {
    BattlePokemon* pokemon = model->view->PokemonAt(static_cast<u8>(model->pokemon));
    if (model->species != 0x2A9) {
        return;
    }
    u32 form = pokemon->form;
    if (model->form != form) {
        model->form = form;
        f_DllBattle_00001288(model->body, static_cast<u8>(form));
    }
}

//! DllBattle:0x000483C8 f_DllBattle_000483C8 set=fpreg
extern "C" bool f_DllBattle_000483C8(Unk_View* view) {
    switch (view->state) {
        case 0x64:
            view->pad_72F[0] = ShapeOf(view->models[view->user])->shadow;
            view->models[view->user]->v53();
            view->state++;
            break;
        case 0x65:
            if (ShapeOf(view)->ready) {
                view->models[view->user]->v49();
                view->state++;
            }
            break;
        case 0x66: {
            Unk_ViewModel* model = view->models[view->user];
            model->v59(view->PokemonAt(view->target));
            view->state++;
            break;
        }
        case 0x67:
            if (f_DllBattle_00001158(view->models[view->user]->unk_164)) {
                f_DllBattle_000626F0(view->models[view->user]);
                view->models[view->user]->v68(1, 0);
                view->models[view->user]->v69(static_cast<s8>(view->pad_72F[0]));
                view->models[view->user]->v70(static_cast<s8>(view->unk_72C));
                view->v77();
                f_DllBattle_0005E13C(view, 0);
                view->state++;
            }
            break;
        case 0x68:
            return true;
        case 0x78:
            TakeForm(ShapeOf(view->models[view->user]));
            view->state = 0x68;
            break;
    }
    return false;
}
