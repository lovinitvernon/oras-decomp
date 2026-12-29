#include "DllBattle/BattleView.h"

// The sound for pokemon with little health (a guess).

extern "C" {
u32 f_DllBattle_0007A934(BattlePokemon*, u32);
u32 f_DllBattle_00000878(u32 now, u32 most);
void f_DllBattle_000CF21C(void*);
void f_DllBattle_000CF218(void*);
}

static bool IsLow(const Unk_ViewGauge* gauge, u32 kind) {
    if (gauge == 0) {
        return false;
    }
    u32 most = f_DllBattle_0007A934(gauge->pokemon, VALUE_MAX_HEALTH);
    return gauge->slide.to != 0 && f_DllBattle_00000878(gauge->slide.to, most) == kind;
}

static Unk_ViewGauge* GaugeOf(Unk_View* view, u32 i) {
    Unk_ViewData* data = view->data;
    return data->gauges[i];
}

//! DllBattle:0x0003A094 f_DllBattle_0003A094 set=fpreg
extern "C" void f_DllBattle_0003A094(Unk_View* view) {
    if (static_cast<u8>(view->unk_499) == 0) {
        return;
    }
    view->unk_499 = 0;
    if (static_cast<u8>(view->unk_49A) == 0) {
        return;
    }
    if (view->IsSkipping2()) {
        return;
    }
    for (s32 i = 0; i < 6; i++) {
        u8 place = i;
        if (!view->v71(place)) {
            continue;
        }
        Unk_ViewModel* model = view->models[place];
        if (model == 0 || !model->IsShown()) {
            continue;
        }
        if (IsLow(GaugeOf(view, place), 2)) {
            if (model->unk_196 == 0) {
                model->unk_196 = 1;
                if (view->v21() != 0) {
                    f_DllBattle_000CF21C(view->v21());
                }
            }
        } else if (model->unk_196 != 0) {
            model->unk_196 = 0;
            if (view->v21() != 0) {
                f_DllBattle_000CF218(view->v21());
            }
        }
    }
}
